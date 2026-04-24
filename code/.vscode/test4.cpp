#include <iostream>
#include <cmath>
using namespace std;

//实验一
// class car {
// protected:
//     double distance;

// public:
//     car(double d) : distance(d) {}

//     virtual void travel_time() {
//         double speed = 80.0; 
//         double time = distance / speed;
//         cout << "距离: " << distance << " 英里" << endl;
//         cout << "速度: " << speed << " 英里/小时" << endl;
//         cout << "所需时间: " << time << " 小时" << endl;
//         cout << "(" << time * 60 << " 分钟)" << endl;
//         cout << "------------------------" << endl;
//     }
    
//     virtual ~car() {}  // 虚析构函数
// };

// // 派生类 kilometre
// class kilometre : public car {
// public:
//     kilometre(double d) : car(d) {}
    
//     // 重写虚函数
//     void travel_time() override {
//         double speed = 120.0;  // 速度：120千米/小时
//         double time = distance / speed;
//         cout << "距离: " << distance << " 千米" << endl;
//         cout << "速度: " << speed << " 千米/小时" << endl;
//         cout << "所需时间: " << time << " 小时" << endl;
//         cout << "(" << time * 60 << " 分钟)" << endl;
//         cout << "------------------------" << endl;
//     }
// };

// int main() {
//     // 创建基类对象（英里计算）
//     car* car1 = new car(160);  // 160英里
//     cout << "使用基类car（英里计算）:" << endl;
//     car1->travel_time();
    
//     // 创建派生类对象（千米计算）
//     car* car2 = new kilometre(240);  // 240千米
//     cout << "使用派生类kilometre（千米计算）:" << endl;
//     car2->travel_time();
    
//     // 多态性演示
//     car* vehicles[2];
//     vehicles[0] = new car(80);        // 80英里
//     vehicles[1] = new kilometre(180); // 180千米
    
//     cout << "多态性演示：" << endl;
//     for (int i = 0; i < 2; i++) {
//         vehicles[i]->travel_time();
//     }
    
//     // 释放内存
//     delete car1;
//     delete car2;
//     for (int i = 0; i < 2; i++) {
//         delete vehicles[i];
//     }
    
//     return 0;
// }
//实验二
// class Time {
// private:
//     int hours;
//     int minutes;
//     int seconds;

//     // 规范化时间，确保秒和分在合理范围内
//     void normalize() {
//         if (seconds >= 60) {
//             minutes += seconds / 60;
//             seconds %= 60;
//         } else if (seconds < 0) {
//             int borrow = (-seconds + 59) / 60;
//             minutes -= borrow;
//             seconds += borrow * 60;
//         }
        
//         if (minutes >= 60) {
//             hours += minutes / 60;
//             minutes %= 60;
//         } else if (minutes < 0) {
//             int borrow = (-minutes + 59) / 60;
//             hours -= borrow;
//             minutes += borrow * 60;
//         }
        
//         if (hours >= 24) {
//             hours %= 24;
//         } else if (hours < 0) {
//             hours = (hours % 24 + 24) % 24;
//         }
//     }

// public:
//     // 构造函数
//     Time(int h = 0, int m = 0, int s = 0) : hours(h), minutes(m), seconds(s) {
//         normalize();
//     }

//     // 显示时间
//     void display() const {
//         cout << (hours < 10 ? "0" : "") << hours << ":"
//              << (minutes < 10 ? "0" : "") << minutes << ":"
//              << (seconds < 10 ? "0" : "") << seconds << endl;
//     }

//     // 前缀 ++（先增加后使用）
//     Time& operator++() {
//         ++seconds;
//         normalize();
//         return *this;
//     }

//     // 后缀 ++（先使用后增加）
//     Time operator++(int) {
//         Time temp = *this;
//         ++(*this);
//         return temp;
//     }

//     // 前缀 --（先减少后使用）
//     Time& operator--() {
//         --seconds;
//         normalize();
//         return *this;
//     }

//     // 后缀 --（先使用后减少）
//     Time operator--(int) {
//         Time temp = *this;
//         --(*this);
//         return temp;
//     }
// };

// int main() {
//     // 测试前缀和后缀 ++ 运算符
//     cout << "测试 ++ 运算符:" << endl;
//     Time t1(23, 59, 59);
//     cout << "初始时间: ";
//     t1.display();
    
//     cout << "前缀++: ";
//     (++t1).display();
    
//     cout << "当前时间: ";
//     t1.display();
    
//     cout << "后缀++: ";
//     (t1++).display();
    
//     cout << "最终时间: ";
//     t1.display();
    
//     cout << endl;

//     // 测试前缀和后缀 -- 运算符
//     cout << "测试 -- 运算符:" << endl;
//     Time t2(0, 0, 0);
//     cout << "初始时间: ";
//     t2.display();
    
//     cout << "前缀--: ";
//     (--t2).display();
    
//     cout << "当前时间: ";
//     t2.display();
    
//     cout << "后缀--: ";
//     (t2--).display();
    
//     cout << "最终时间: ";
//     t2.display();
    
//     cout << endl;

//     // 测试边界情况
//     cout << "测试边界情况:" << endl;
//     Time t3(0, 0, 1);
//     cout << "初始: ";
//     t3.display();
    
//     --t3;
//     cout << "--后: ";
//     t3.display();
    
//     ++t3;
//     cout << "++后: ";
//     t3.display();

//     return 0;
// }
//实验三
// 抽象基类 Shape
class Shape {
public:
    // 纯虚函数，用于求面积
    virtual double area() const = 0;
    
    // 虚析构函数
    virtual ~Shape() {}
};

// 三角形类
class Triangle : public Shape {
private:
    double base;    // 底边
    double height;  // 高

public:
    Triangle(double b, double h) : base(b), height(h) {}
    
    double area() const override {
        return 0.5 * base * height;
    }
};

// 正方形类
class Square : public Shape {
private:
    double side;    // 边长

public:
    Square(double s) : side(s) {}
    
    double area() const override {
        return side * side;
    }
};

// 圆形类
class Circle : public Shape {
private:
    double radius;  // 半径

public:
    Circle(double r) : radius(r) {}
    
    double area() const override {
        return M_PI * radius * radius;
    }
};

int main() {
    // 创建不同图形对象的指针数组
    Shape* shapes[3];
    
    shapes[0] = new Triangle(6.0, 4.0);  // 底边6，高4
    shapes[1] = new Square(5.0);         // 边长5
    shapes[2] = new Circle(3.0);         // 半径3
    
    // 使用多态性计算并显示各个图形的面积
    cout << "各图形面积计算：" << endl;
    cout << "==================" << endl;
    
    for (int i = 0; i < 3; i++) {
        cout << "图形 " << i + 1 << " 的面积: " << shapes[i]->area() << endl;
    }
    
    cout << "==================" << endl;
    
    // 显示详细信息
    cout << "\n详细信息：" << endl;
    cout << "三角形(底6,高4) 面积: " << shapes[0]->area() << endl;
    cout << "正方形(边长5)   面积: " << shapes[1]->area() << endl;
    cout << "圆形(半径3)     面积: " << shapes[2]->area() << endl;
    
    // 释放内存
    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }
    
    return 0;
}