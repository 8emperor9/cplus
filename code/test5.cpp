// #include <iostream>
// #include <iomanip>
// using namespace std;

// int main() {
//     cout << "数字\t十进制\t八进制\t十六进制" << endl;
//     cout << "================================" << endl;
    
//     for (int i = 0; i <= 15; i++) {
//         cout << i << "\t" 
//              << dec << i << "\t"      // 十进制
//              << oct << i << "\t"      // 八进制  
//              << hex << uppercase << i << endl;  // 十六进制（大写）
//     }
    
//     return 0;
// }

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class stu {
private:
    string name;    // 姓名
    int id;         // 学号
    double math;    // 数学成绩
    double english; // 英语成绩

public:
    // 构造函数
    stu() : id(0), math(0), english(0) {}
    stu(string n, int i, double m, double e) : name(n), id(i), math(m), english(e) {}
    
    // 显示学生信息
    void display() const {
        cout << left << setw(10) << name << setw(8) << id 
             << setw(8) << math << setw(8) << english << endl;
    }
    
    // 友元函数，用于文件读写
    friend ofstream& operator<<(ofstream& ofs, const stu& student);
    friend ifstream& operator>>(ifstream& ifs, stu& student);
    
    // 新增：为二进制文件读写添加友元函数
    friend void writeBinaryFile(const vector<stu>& students, const string& filename);
    friend void readBinaryFile(const string& filename);
};

// 重载<<运算符，用于文本文件输出
ofstream& operator<<(ofstream& ofs, const stu& student) {
    ofs << student.name << " " << student.id << " " 
        << student.math << " " << student.english << endl;
    return ofs;
}

// 重载>>运算符，用于文本文件输入
ifstream& operator>>(ifstream& ifs, stu& student) {
    ifs >> student.name >> student.id >> student.math >> student.english;
    return ifs;
}

// 写入二进制文件
void writeBinaryFile(const vector<stu>& students, const string& filename) {
    ofstream ofs(filename, ios::binary);
    if (!ofs) {
        cerr << "无法打开二进制文件: " << filename << endl;
        return;
    }
    
    // 先写入学生数量
    int count = students.size();
    ofs.write(reinterpret_cast<char*>(&count), sizeof(count));
    
    // 逐个写入学生信息
    for (const auto& student : students) {
        // 写入姓名长度和姓名
        int nameLength = student.name.length();
        ofs.write(reinterpret_cast<char*>(&nameLength), sizeof(nameLength));
        ofs.write(student.name.c_str(), nameLength);
        
        // 写入其他数据
        ofs.write(reinterpret_cast<const char*>(&student.id), sizeof(student.id));
        ofs.write(reinterpret_cast<const char*>(&student.math), sizeof(student.math));
        ofs.write(reinterpret_cast<const char*>(&student.english), sizeof(student.english));
    }
    
    ofs.close();
    cout << "二进制文件 " << filename << " 写入完成！" << endl;
}

// 读取二进制文件
void readBinaryFile(const string& filename) {
    ifstream ifs(filename, ios::binary);
    if (!ifs) {
        cerr << "无法打开二进制文件: " << filename << endl;
        return;
    }
    
    // 读取学生数量
    int count;
    ifs.read(reinterpret_cast<char*>(&count), sizeof(count));
    
    cout << "\n从二进制文件读取的学生信息：" << endl;
    cout << "姓名      学号    数学    英语" << endl;
    cout << "-----------------------------" << endl;
    
    vector<stu> students;
    for (int i = 0; i < count; i++) {
        stu student;
        
        // 读取姓名
        int nameLength;
        ifs.read(reinterpret_cast<char*>(&nameLength), sizeof(nameLength));
        char* nameBuffer = new char[nameLength + 1];
        ifs.read(nameBuffer, nameLength);
        nameBuffer[nameLength] = '\0';
        student.name = nameBuffer;
        delete[] nameBuffer;
        
        // 读取其他数据
        ifs.read(reinterpret_cast<char*>(&student.id), sizeof(student.id));
        ifs.read(reinterpret_cast<char*>(&student.math), sizeof(student.math));
        ifs.read(reinterpret_cast<char*>(&student.english), sizeof(student.english));
        
        student.display();
        students.push_back(student);
    }
    
    ifs.close();
}

int main() {
    vector<stu> students = {
        stu("张三", 1001, 85.5, 92.0),
        stu("李四", 1002, 78.0, 88.5),
        stu("王五", 1003, 92.5, 86.0),
        stu("赵六", 1004, 76.5, 79.0)
    };
    
    // 显示原始数据
    cout << "原始学生信息：" << endl;
    cout << "姓名      学号    数学    英语" << endl;
    cout << "-----------------------------" << endl;
    for (const auto& student : students) {
        student.display();
    }
    
    // 1. 写入文本文件
    ofstream textOut("students.txt");
    if (!textOut) {
        cerr << "无法创建文本文件！" << endl;
        return 1;
    }
    
    for (const auto& student : students) {
        textOut << student;  // 使用重载的<<运算符
    }
    textOut.close();
    cout << "\n文本文件 students.txt 写入完成！" << endl;
    
    // 2. 读取文本文件
    cout << "\n从文本文件读取的学生信息：" << endl;
    cout << "姓名      学号    数学    英语" << endl;
    cout << "-----------------------------" << endl;
    
    ifstream textIn("students.txt");
    if (!textIn) {
        cerr << "无法打开文本文件！" << endl;
        return 1;
    }
    
    stu temp;
    while (textIn >> temp) {  // 使用重载的>>运算符
        temp.display();
    }
    textIn.close();
    
    // 3. 写入二进制文件
    writeBinaryFile(students, "students.dat");
    
    // 4. 读取二进制文件
    readBinaryFile("students.dat");
    
    return 0;
}