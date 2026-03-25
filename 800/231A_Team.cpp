#include <iostream>
#include <string>
using namespace std;

int main() {
	int n;
	cin >> n;
	cin.ignore();
	int num_probs = 0;
	for (int i = 0; i < n; i++) {
		string prob;
		getline(cin, prob);
		int count = 0;
		for (char c : prob) {
			if (c == '1') {
				count++;
			}
		}
		if (count >= 2) {
			num_probs++;
		}
	}
	cout << num_probs;
}

