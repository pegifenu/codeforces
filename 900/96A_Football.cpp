#include <iostream>
#include <string>
using namespace std;

int main() {
	int count0 = 0;
	int count1 = 0;
	bool was0 = false;
	string str;
	cin >> str;
	for (char c : str) {
		if (was0) {
			if (c == '0') {
				count0++;
			} else {
				count1 = 1;
				was0 = false;
			}
		} else {
			if (c == '0') {
				count0 = 1;
				was0 = true;
			} else {
				count1++;
			}
		}
		if (count0 == 7 || count1 == 7) {
			cout << "YES";
			return 0;
		}
	}
	cout << "NO";
	return 0;
}

