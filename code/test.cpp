#include <iostream>
#include <string>
using namespace std;

int main() {
    // 声明变量
    string name;
    
    // 提示用户输入
    cout << "请输入你的名字：";
    // 接收输入
    cin >> name;
    
    // 输出结果
    cout << "你好，" << name << "！很高兴认识你～" << endl;
    
    return 0;
}
//hello