#include<iostream>
using namespace std;
class Point {
private:
	int x;
	int y;
public:
	Point(int i=60,int j=80):x(i),y(j){}
	void setPoint()
	{
		int i,j;
		cin >> i >> j;
		x = x+i;
		y = y+j;
	}
	void display() {
		cout << "(" << x << "," << y << ")";
	}
};
int main()
{
	Point poi;
	poi.setPoint();
	poi.display();
	return 0;
}