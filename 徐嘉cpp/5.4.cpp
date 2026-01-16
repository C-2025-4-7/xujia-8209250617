#include<iostream>
#include<string>
using namespace std;
class Student {
public:
	string id;
	int score;
	Student(string i,int s):id(i),score(s){}
};
void max(Student* stuArr, int n) {
	int maxIndex = 0;
	for (int i = 1; i < n; i++) {
		if (stuArr[i].score > stuArr[maxIndex].score) {
			maxIndex = i;
		}
	}
	cout << "成绩最高的学生学号：" << stuArr[maxIndex].id << endl;
	cout << "最高成绩：" << stuArr[maxIndex].score << endl;
}
int main()
{
	Student stuArr[5] = {
		Student("202401",85),
		Student("202402",92),
		Student("202403",78),
		Student("202404",98),
		Student("202405",88),
	};
	max(stuArr, 5);
	return 0;
}