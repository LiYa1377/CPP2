#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

//定义学生结构体
struct Student {
	string name;
	double chinese;
	double math;
	double english;
	double average;
};

int main(){
	int n;
	cin >> n;

	Student students[n];

	for (int i = 0; i < n; i++) {
		cin >> students[i].name >> students[i].chinese >> students[i].math >> students[i].english;
		students[i].average = (students[i].chinese + students[i].math + students[i].english) / 3;
	}

	cout << fixed << setprecision(2);
	for (int i = 0; i < n; i++) {
		cout << students[i].name << " "
			<< students[i].chinese << " "
			<< students[i].math << " "
			<< students[i].english << " "
			<< students[i].average << " ";
			if (students[i].average >= 90) {
				cout << " Excellent";
			}
			cout << endl;
	}
	return 0;
}