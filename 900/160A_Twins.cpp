#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <functional>
using namespace std;

int main() {
	int n;
	cin >> n;
	vector<int> coins;
	int sum = 0;
	for (int i = 0; i < n; i++) {
		int c;
		cin >> c;
		coins.push_back(c);
		sum += c;
	}

	sort(coins.begin(), coins.end(), greater<int>());

	int half = sum / 2;
	int current = 0;
	int count = 0;
	for (int coin : coins) {
		current += coin;
		count++;
		if (current > half) {
			cout << count;
			return 0;
		}
	}
	return 0;
}

