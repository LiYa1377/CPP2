#include <iostream>
using namespace std;

// 引用版本的swap函数，交换两个整数的值
void swap(int& x, int& y) {
	int temp = x;
	x = y;
	y = temp;
}

// 重载的swap函数（可通过指针实现，这里给出指针版本作为重载示例）
void swap(int* x, int* y) {
	int temp = *x;
	*x = *y;
	*y = temp;
}

int main() {
	int a, b;
	cin >> a >> b;

	cout << "Before swap: x=" << a << ", y=" << b << endl;

	// 调用引用版本的swap函数
	swap(a, b);

	cout << "After swap: x=" << a << ", y=" << b << endl;

	return 0;
}
