#include<iostream>
using namespace std;
class Time             // 定义Time类
{
private:
	int h;
	int m;
	int s;//h,m,s需要指定为私有
public:             
	void Settime(int hour,int minute,int second){
		h = (hour >= 0 && hour < 24) ? hour : 0;
		m = (minute >= 0 && minute < 60) ? minute : 0;
		s = (second >= 0 && second < 60) ? second : 0;
	}
	void Showtime()//需要指定为公有
	{
		cout << h << ":" << m << ":" << s << endl;
	}
};//最好在类内定义短小简单的成员函数，在类外定义复杂代码量多的成员函数
int main()
{
	Time t1;          //定义t1为Time类对象
	int hour, minute, second;
	cin >> hour >> minute >> second;
	t1.Settime(hour, minute, second);
	t1.Showtime();
	return 0;
}
