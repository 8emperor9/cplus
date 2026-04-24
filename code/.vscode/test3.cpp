#include <iostream>
#include <string>
using namespace std;

//实验一
// class complex
// {
// private:
//     double real;
//     double imag;
// public:
//     complex(double r=0.0,double i=0.0):real(r),imag(i){};

//     friend complex operator+(const complex& c1,const complex& c2);
//     friend complex operator*(const complex& c1,const complex& c2);
//     friend ostream& operator<<(ostream& out, const complex& c);
// };

// complex operator+(const complex& c1,const complex& c2){
//     return complex(c1.real+c2.real,c1.imag+c2.imag);
// }

// complex operator*(const complex& c1,const complex& c2){
//     double real_part=c1.real*c2.real-c1.imag*c2.imag;
//     double imag_part=c1.real*c2.imag+c1.imag*c2.real;
//     return complex(real_part,imag_part);
// }

// ostream& operator<<(ostream& out, const complex& c){
//     if(c.imag==0){
//         out<<c.real;
//     }else if(c.real==0){
//         out<<c.imag<<"i";
//     }else if(c.imag>0){
//         out<<c.real<<"+"<<c.imag<<"i";
//     }else{
//         out<<c.real<<c.imag<<"i";
//     }
// }

// int main(){
//     complex c1(3,4);
//     complex c2(-4,9);

//     cout<<"c1="<<c1<<endl;
//     cout<<"c2="<<c2<<endl;

//     complex sum1 = c1 + c2;
//     cout<<c1<<"+"<<c2<<"="<<sum1<<endl;

//     complex prod1=c1*c2;
//     cout<<c1<<"*"<<c2<<"="<<prod1<<endl;
// }
//实验二
// class person
// {
// private:
//     string name;
//     string gender;
//     int age;
// public:
//     person(const string&n="",const string& g="",int a=0):name(n),gender(g),age(a){}

//     ~person(){}

//     string getname() const{return name;}
//     string getgender() const{return gender;}
//     int getage()const{return age;}

//     void setname(const string& n){name=n;}
//     void setgender(const string& g){gender=g;}
//     void setage(int a){age=a;}

//     void display() const{
//         cout << "姓名: " << name << ", 性别: " << gender << ", 年龄: " << age;
//     }
// };

// class student:public person{
// private:
//     string studentid;
//     string college;
// public:
//     student(const string& n="",const string& g="",int a=0,
//             const string& id="",const string& col="")
//             :person(n,g,a),studentid(id),college(col){}
//     string getstudentid()const{return studentid;}
//     string getcollege()const{return college;}

//     void setstudentid(const string& id) { studentid = id; }
//     void setcollege(const string& col) { college = col; } 

//     void display() const{
//         person::display();
//         cout <<", 学号: "<<studentid<<", 学院: "<<college<<endl;
//     }
// };

// class teacher:public person{
// private:
//     string title;
// public:
//     teacher(const string& n = "", const string& g = "", int a = 0,
//         const string& t = "")
//         : person(n, g, a), title(t){}

//     string gettitle() const { return title; }
//     void settitle(const string& t) { title = t; }

//     void display() const{
//         person::display();
//         cout << ", 职称: " << title<<endl;
//     }
// };

// int main(){
//     student student1("王双鹏","男",20,"2023210","机电工程学院");
//     cout<<"\n学生信息:"<<endl;
//     student1.display();

//     teacher teacher1("李教授","男",45,"教授");
//     cout<<"\n教师信息:"<<endl;
//     teacher1.display();
// }
//实验三
// 基类：学生
// class Student {
// protected:
//     string id;
//     string name;
//     string school;
// public:
//     Student(string i = "", string n = "", string s = "") 
//         : id(i), name(n), school(s) {}
    
//     virtual void showInfo() {
//         cout << "学号:" << id << " 姓名:" << name << " 学校:" << school;
//     }
    
//     virtual ~Student() {}
// };

// // 派生类：毕业生
// class Graduate : public Student {
// private:
//     string gradTime;
//     string degree;
// public:
//     Graduate(string i = "", string n = "", string s = "", 
//              string t = "", string d = "") 
//         : Student(i, n, s), gradTime(t), degree(d) {}
    
//     void showInfo() override {
//         Student::showInfo();
//         cout << " 毕业时间:" << gradTime << " 学位:" << degree << endl;
//     }
    
//     void graduateAction() {
//         cout << name << "正在参加毕业典礼，获得" << degree << "学位" << endl;
//     }
// };

// // 测试函数
// int main() {
//     // 测试学生类
//     Student stu("1001", "张三", "清华大学");
//     cout << "学生信息: ";
//     stu.showInfo();
//     cout << endl;
    
//     // 测试毕业生类
//     Graduate grad("2001", "李四", "北京大学", "2024.6", "学士");
//     cout << "毕业生信息: ";
//     grad.showInfo();
//     grad.graduateAction();
    
//     // 测试多态
//     Student* person = &grad;
//     cout << "多态调用: ";
//     person->showInfo();
    
//     return 0;
// }
//实验四
// 基类：商品
class Product {
protected:
    string name;
    double price;
public:
    Product(string n = "", double p = 0) : name(n), price(p) {}
    virtual void show() { cout << name << " 价格:" << price; }
    virtual ~Product() {}
};

// 第一层派生
class Clothing : public Product {
protected:
    string size;
public:
    Clothing(string n = "", double p = 0, string s = "") 
        : Product(n, p), size(s) {}
    void show() override { Product::show(); cout << " 尺码:" << size; }
};

class Appliance : public Product {
protected:
    int warranty;
public:
    Appliance(string n = "", double p = 0, int w = 0) 
        : Product(n, p), warranty(w) {}
    void show() override { Product::show(); cout << " 保修:" << warranty << "月"; }
};

// 第二层派生
class Hat : public Clothing {
private:
    string style;
public:
    Hat(string n = "", double p = 0, string s = "", string st = "") 
        : Clothing(n, p, s), style(st) {}
    void show() override { Clothing::show(); cout << " 款式:" << style; }
};

class Shoe : public Clothing {
private:
    int shoeSize;
public:
    Shoe(string n = "", double p = 0, string s = "", int ss = 0) 
        : Clothing(n, p, s), shoeSize(ss) {}
    void show() override { Clothing::show(); cout << " 鞋码:" << shoeSize; }
};

class TV : public Appliance {
private:
    double screenSize;
public:
    TV(string n = "", double p = 0, int w = 0, double ss = 0) 
        : Appliance(n, p, w), screenSize(ss) {}
    void show() override { Appliance::show(); cout << " 尺寸:" << screenSize << "寸"; }
};

int main() {
    Hat hat("棒球帽", 50, "M", "运动");
    Shoe shoe("运动鞋", 200, "L", 42);
    TV tv("电视", 3000, 24, 55);
    
    Product* items[] = {&hat, &shoe, &tv};
    for (Product* item : items) {
        item->show();
        cout << endl;
    }
    return 0;
}