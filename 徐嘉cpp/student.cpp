#include <iostream>
#include"student.h"
using namespace std;
void Student::display()       //在类外定义display类函数
{
    cout << "num:" << num << endl;
    cout <<"name:" << name << endl;
    cout << "sex:" << sex << endl;
}
void Student::set_value(int n,const char* na, char s)
{
    num = n;
    strcpy_s(name,sizeof(name),na);
    sex = s;
}
