#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int t;
	cin >> t;
	for (int i = 0; i < t; i++) {
		int n;
		cin >> n;
		int nums[n];
		for (int i = 0; i < n; i++) {
			int b_i;
			cin >> b_i;
			nums[i] = b_i;
		}
		if (nums[0] == -1 && nums[n-1] != -1) {
			nums[0] = nums[n-1];
		} else if (nums[n-1] == -1 && nums[0] != -1) {
			nums[n-1] = nums[0];
		}
		cout << abs(nums[n-1] - nums[0]) << endl;
		for (int i = 0; i < n; i++) {
			if (nums[i] == -1) {
				cout << 0;
			} else {
				cout << nums[i];
			}
			if (i < n-1) {
				cout << " ";
			}
		}
		cout << endl;
	}
}
