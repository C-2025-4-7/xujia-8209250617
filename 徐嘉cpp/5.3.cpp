#include<iostream>
using namespace std;
class Size
{
private:
	int length[3];
	int width[3];
	int height[3];
public:
	void Input()
	{
		cout << "请输入长方柱的长宽高:" << endl;
		for (int i = 0; i < 3; i++)
		{
			cin >> length[i] >> width[i] >> height[i];
		}
	}
	void Output()
	{
		for (int i = 0; i < 3; i++)
		{
			cout << "3个长方柱的体积分别是：" << length[i] * width[i] * height[i] << "\t";
		}
		cout << endl;
	}
};
int main()
{
	Size siz;
	siz.Input();
	siz.Output();
	return 0;
}