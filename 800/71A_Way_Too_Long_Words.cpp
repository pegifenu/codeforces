#include <iostream>
#include <string>
using namespace std;

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		string word;
		cin >> word;
		int len = word.length();
		if (len > 10) {
			word = word[0] + to_string(len - 2) + word[len - 1];
		}
		cout << word << endl;
	}
}

