#include <iostream>
#include <string>
using namespace std;

// ---实验1.1---
// int compare(int a,int b)//比较大小函数
// {
//     if(a>b){
//         cout<<""<<a<<"大于"<<""<<b<<"\n";
//     }
//     else if(a<b){
//         cout<<""<<a<<"小于"<<""<<b<<"\n";
//     }
//     else{
//         cout<<""<<a<<"等于"<<""<<b<<"\n";
//     }
// }

// int comparewithpointers(int* a,int* b)//形参是指针
// {
//     if(*a>*b){
//         cout<<""<<*a<<"大于"<<""<<*b<<"\n";
//     }
//     else if(*a<*b){
//         cout<<""<<*a<<"小于"<<""<<*b<<"\n";
//     }
//     else{
//         cout<<""<<*a<<"等于"<<""<<*b<<"\n";
//     }
// }

// int comparewithferences(int& a,int& b)//形参是引用
// {
//     if(a>b){
//         cout<<""<<a<<"大于"<<""<<b<<"\n";
//     }
//     else if(a<b){
//         cout<<""<<a<<"小于"<<""<<b<<"\n";
//     }
//     else{
//         cout<<""<<a<<"等于"<<""<<b<<"\n";
//     }
// }


// int main(){

// int x,y;

// cout<<"请输入你想要比较的数字:";

// cin>>x>>y;

// compare(x,y);
// comparewithpointers(&x,&y);//传递变量的地址
// comparewithferences(x,y);//直接传递变量

// return 0;
// }

//---实验1.2---

// int comparethere(int a,int b,int c=0)//int重载函数,包括缺省
// {
//     int val_max=(a>b)?a:b;
//     val_max=(val_max>c)?val_max:c;
//     return val_max;
// }

// double comparethere(double a,double b,double c=0.0)//double重载函数，包括缺省
// {
//     double val_max=(a>b)?a:b;
//     val_max=(val_max>c)?val_max:c;
//     return val_max;
// }

// template<class T>//模板函数
// T max(T a,T b,T c)
// {
//     T val_max=(a>b)?a:b;
//     val_max=(val_max>c)?val_max:c;
//     return val_max;
// }

// int main(){
//     cout<<"最大"<<comparethere(1,2,3)<<endl;
//     cout<<"最大"<<comparethere(1.1,2.2,3.3)<<endl;
//     cout<<"最大"<<comparethere(1,2)<<endl;
//     cout<<"最大"<<max(1,2,3)<<endl;
//     cout<<"最大"<<max(1.1,2.2,3.3)<<endl;
// }

//---实验1.3---


// int main(){

//     int n,y,sum;
//     while(1){
//         cout<<"请输入要创建的数组的大小n"<<endl;//输入数组大小
//         cin>>n;

//         if(n<=0){
//             cout<<"输入n值不合法,请重新输入"<<endl;//判断n的合法性
//         }
//         else{
//             break;
//         }
//     }

//     int* arr1=new int[n];//分配内存

//     cout<<"请输入"<<n<<"个整数："<<endl;//输入数组内容
//     for(int i=0;i<n;i++){
//         cin>>arr1[i];
//     }

//     cout << "数组内容：";
//     for (int i = 0; i < n; i++) {//显示数组内容
//         cout << arr1[i] << " ";
//     }
//     cout << endl;  

//     for(int i=0;i<n;i++){//求总和
//         sum+=arr1[i];
//     }
//     //cout<<"平均值为"<<sum*1.0/n<<endl;
//     printf("平均值为：%.2f\n",(double)sum/n);//输出两位小数

//     int maxnum=0,maxtip,minnum=100,mintip;//求取最大，最小值
//     for(int i=0;i<n;i++)
//     {
//         if(maxnum<arr1[i]){
//             maxnum=arr1[i];
//             maxtip=i;        
//         }
//         if(minnum>arr1[i]){
//             minnum=arr1[i];
//             mintip=i;        
//         }
//     }
//     cout<<"最大值为："<<maxnum<<"下标为："<<maxtip<<endl;
//     cout<<"最小值为："<<minnum<<"下标为："<<mintip<<endl;

//     delete[] arr1;

//     return 0;
// }

int main()
{
    int a=10;
    int *p=&a;
    *p=20;
    int &b=a;
    b=30;
    cout<<"*p="<<*p<<" b="<<a<<endl;

}