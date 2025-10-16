#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n;
	long long x;

	if (!(cin >> n >> x)) return 0;
	vector <long long>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int left = 0, right = n - 1;
	int ans = -1;
	while (left <= right) {
		int mid = left + (right - left) / 2;
		if (a[mid] == x) {
			ans = mid;
			right = mid - 1; 
		}
		else if (a[mid] < x) {
			left = mid + 1;
		}
		else {
			right = mid - 1;
		}
	}
	cout << ans << endl;
	return 0;
}