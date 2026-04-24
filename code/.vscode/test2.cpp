#include <iostream>
#include <string>
#include <iomanip>
#include <cstring>
using namespace std;

//==实验1==

// class student
// {
// private:
//     int id;
//     string name;
//     float math;
//     float english;
//     float computer;
// public:
//     int sum();
//     float average();
//     void print();
//     int get_reg_num();
//     void set_stu_inf(int num,string n,float m,float e,float c);
// };

// int student::sum(){
//     return math+english+computer;
// }

// float student::average(){
//     return sum()/3.0;
// }

// void student::print()
// {
//     cout<<"注册号："<<id<<endl;
//     cout<<"姓名："<<name<<endl;
//     cout<<"数学成绩："<<math<<endl;
//      cout << "英语成绩："<<english << endl;
//     cout<<"计算机成绩："<<computer<<endl;
//     cout<<"总成绩："<<sum()<<endl;
//     cout<<"平均成绩："<<average()<<endl;
//     cout << "------------------------" << endl;

// }

// int student::get_reg_num(){
//     return id;
// }

// void student::set_stu_inf(int num,string n,float m,float e,float c){
//     id=num;
//     name=n;
//     math=m;
//     english=e;
//     computer=c;
// }

// int main(){
//     int n;

//     cout<<"请输入学生人数：";
//     cin>>n;

//     student* students=new student[n];

//     cout<<"\n请输入学生信息:"<<endl;
//     for(int i=0;i<n;i++){
//         int id;
//         string name;
//         int math,english,computer;
        
//         cout<<"\n第"<<i+1<<"个学生："<<endl;
//         cout<<"注册号：";
//         cin>>id;
//         cout<<"姓名：";
//         cin>>name;
//         cout<<"数学成绩：";
//         cin>>math;
//         cout<<"英语成绩：";
//         cin>>english;
//         cout<<"计算机成绩：";
//         cin>>computer;

//         students[i].set_stu_inf(id,name,math,english,computer);
//     }

//     float max_total_score=0;
//     float class_total_score=0;

//     cout << "\n\n每个学生的成绩统计:" << endl;
//     cout << "========================" << endl;   

//     for (int i = 0; i < n; i++) {
//         students[i].print();
        
//         float total_score = students[i].sum();
//         class_total_score += total_score;
        
//         if (total_score > max_total_score) {
//             max_total_score = total_score;
//         }
//     }    

//     float class_average = class_total_score / n;

//     cout << "\n班级成绩统计结果:" << endl;
//     cout << "========================" << endl;
//     cout << "全班学生总成绩最高分: " << max_total_score << endl;
//     cout << "全班学生总平均分: " << fixed << setprecision(2) << class_average << endl;    

//     int search_reg_num;
//     cout << "\n请输入要查询的注册号: ";
//     cin >> search_reg_num;
    
//     bool found = false;
//     for (int i = 0; i < n; i++) {
//         if (students[i].get_reg_num() == search_reg_num) {
//             cout << "\n查询结果:" << endl;
//             cout << "========================" << endl;
//             students[i].print();
//             found = true;
//             break;
//         }
//     }

//     if (!found) {
//         cout << "未找到注册号为 " << search_reg_num << " 的学生!" << endl;
//     }
    
//     // 释放内存
//     delete[] students;
    
//     return 0;
// }

//实验二
// class Mystrings
// {
// private:
//     char* content;
//     int length;
// public:
//     Mystrings(const char* str=""){
//         length=strlen(str);
//         content=new char[length+1];
//         strcpy(content,str);
//     }

//     ~Mystrings(){
//         delete[] content;
//     }

//     void display(){
//         cout<<content;
//     }

//     int getLength(){
//         return length;
//     }

//     void append(const char* str){
//         int newlength=length+strlen(str);
//         char* newcontent=new char[newlength+1];

//         strcpy(newcontent, content);
//         strcat(newcontent, str);
        
//         delete[] content;
//         content = newcontent;
//         length = newlength;        
//     }
// };

// int main() {
//     // 创建字符串对象
//     Mystrings str1("Hello");
//     Mystrings str2;  // 空字符串
    
//     cout << "str1: ";
//     str1.display();
//     cout << ", 长度: " << str1.getLength() << endl;
    
//     cout << "str2: ";
//     str2.display();
//     cout << ", 长度: " << str2.getLength() << endl;
    
//     // 测试连接功能
//     str1.append(" World");
//     cout << "连接后 str1: ";
//     str1.display();
//     cout << ", 长度: " << str1.getLength() << endl;
    
//     // 再创建一个字符串并连接
//     Mystrings str3(" C++");
//     str1.append(" C++");
//     cout << "再次连接后 str1: ";
//     str1.display();
//     cout << ", 长度: " << str1.getLength() << endl;
    
//     return 0;
// }

//实验3
// class complex
// {
// private:
//     double real;
//     double imag;
// public:
//     complex(double r=0.0,double i=0.0);
//     complex(const complex& other);

//     void display() const;                     
//     double getReal() const;                    
//     double getImag() const;                    
//     void setValue(double r, double i);         
// };

// complex::complex(double r,double i)
// {
//     real=r;
//     imag=i;
//     cout<<"调用构造函数：";
//     display();
// }

// complex::complex(const complex& other)
// {
//     real=other.real;
//     imag=other.imag;
//     cout<<"调用拷贝构造函数：";
//     display();
// }

// void complex::display() const {
//     if (imag >= 0) {
//         cout << real << " + " << imag << "i" << endl;
//     } else {
//         cout << real << " - " << -imag << "i" << endl;
//     }
// }


// double complex::getReal() const {
//     return real;
// }


// double complex::getImag() const {
//     return imag;
// }

// void complex::setValue(double r, double i) {
//     real = r;
//     imag = i;
// }

// int main() {
//     complex c1;           // 默认构造：0 + 0i
//     complex c2(3.0);      // 实部构造：3 + 0i  
//     complex c3(2.0, 4.0); // 完整构造：2 + 4i
//     complex c4(1.0, -3.0);// 负虚部：1 - 3i
    
//     cout << "复数对象:" << endl;
//     cout << "c1: "; c1.display();
//     cout << "c2: "; c2.display();
//     cout << "c3: "; c3.display();
//     cout << "c4: "; c4.display();
    
//     // 测试拷贝构造函数
//     cout << "\n拷贝构造测试:" << endl;
//     complex c5(c3);       // 拷贝c3
//     cout << "c5(拷贝c3): "; c5.display();
    
//     complex c6 = c4;      // 拷贝c4
//     cout << "c6(拷贝c4): "; c6.display();
    
//     return 0;
// }
//实验四

class Employee{
private:
    string name;
    string address;
    string zipCode;
public:
    Employee(string n="", string addr="",string zip=""){
    name=n;
    address=addr;
    zipCode=zip;
    }

    void setName(string newName){
        name=newName;
    }

    void setAddress(string newAddress){
        address=newAddress;
    }

    void setZipCode(string newZipCode){
        zipCode=newZipCode;
    }

    void displayInfo() {
        cout << "=== 雇员信息 ===" << endl;
        cout << "姓名: " << name << endl;
        cout << "家庭地址: " << address << endl;
        cout << "邮政编码: " << zipCode << endl;
        cout << "=================" << endl;
    }

    string getName() {
        return name;
    }
    
    string getAddress() {
        return address;
    }
    
    string getZipCode() {
        return zipCode;
    }
};

int main()
{

    Employee emp1("wsp", "home", "100080");
    Employee emp2("cfg", "school", "200120");

    emp1.displayInfo();
    emp2.displayInfo();   

    emp1.setName("rrr");
    emp1.setAddress("cofe");
    emp1.setZipCode("100022");
    emp1.displayInfo();

    cout << "emp2的姓名: " << emp2.getName() << endl;
    cout << "emp2的地址: " << emp2.getAddress() << endl;
    cout << "emp2的邮编: " << emp2.getZipCode() << endl;
}