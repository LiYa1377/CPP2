#include <iostream>
#include <iomanip>
using namespace std;

// 内联函数square，计算数字的平方
inline double square(double x) {
	return x * x;
}

// 带默认参数的函数power，计算乘幂，默认指数为2
double power(double base, int exponent = 2) {
	double result = 1;
	for (int i = 0; i < exponent; i++) {
		result *= base;
	}
	return result;
}

// 重载函数calc，处理double类型操作数
double calc(double a, double b, char op) {
	if (op == '+') {
		return a + b;
	}
	else if (op == '-') {
		return a - b;
	}
	else if (op == '*') {
		return a * b;
	}
	else if (op == '/') {
		if (b == 0) {
			cout << "Error: divide by zero" << endl;
			// 这里返回一个无意义值，因为除数为0时运算无结果
			return 0;
		}
		return a / b;
	}
	return 0;
}

// 重载函数calc，处理int类型操作数
double calc(int a, int b, char op) {
	return calc(static_cast<double>(a), static_cast<double>(b), op);
}

int main() {
	int a, b;
	char op;
	cin >> a >> b >> op;

	// 调用square函数并输出
	cout << "square(" << a << ") = " << fixed << setprecision(2) << square(a) << endl;

	// 调用power函数并输出（示例中是base的base次幂，即power(a, a)）
	cout << "power(" << a << "," << a << ") = " << fixed << setprecision(2) << power(a, a) << endl;

	// 调用calc函数，此时若除数为0，calc内部已输出错误提示，无需额外处理
	calc(a, b, op);
	if (op != '/' || b != 0) {
		cout << a << " " << op << " " << b << " = " << fixed << setprecision(2) << calc(a, b, op) << endl;
	}

	return 0;
}