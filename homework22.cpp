#include <iostream>
#include <cctype>
using namespace std;

int countVowels(const char* p) {
	int count = 0;
	while (*p != '\0') {
		char c = tolower(*p);
		if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
			count++;
		}
		p++;
	}
	return count;
}

int main() {
	char str[100];
	cout << "ÊäÈë£º" << endl;
	cin.getline(str, 100);
	int vowels = countVowels(str);
	cout << "Êä³ö£º" << endl;
	cout << "Number of vowels: " << vowels << endl;
	return 0;
}