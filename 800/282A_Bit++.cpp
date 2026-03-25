#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	int X = 0;
	for (int i = 0; i < n; i++) {
		string str;
		cin >> str;
		for (char c : str) {
			if (c == '-') {
				X--;
				break;
			} else if (c == '+') {
				X++;
				break;
			}
		}
	}
	cout << X;
	return 0;
}
