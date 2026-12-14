#include <iostream>
using namespace std;

int findmax(int arr[], int n, int& calls) {
	++calls;
	if (n == 1) {
		return arr[0];
	}
	int max = findmax(arr, n - 1, calls);
	if (arr[n - 1] > max) {
		return arr[n - 1];
	}
	return max;
}

int main() {
	int n;
	int calls = 0;
	cin >> n;
	if (n <= 0 || n > 10000) {
		cout << "invalid" << endl;
		return 1;
	}
	int arr[10000];
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	int res = findmax(arr, n, calls);
	cout << "max: " << res << endl;
	cout << "calls: " << calls << endl;
}