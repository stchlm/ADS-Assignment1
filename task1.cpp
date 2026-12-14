#include <iostream>
using namespace std;

int digitsum(int n, int b, int& calls) {
    ++calls;
    if (n == 0) {
        return 0;
    }
    return n % b + digitsum(n / b, b, calls);
}

int main() {
    int n, b;
    int calls = 0;
    cin >> n >> b;
    if (n < 0 || b < 2) {
        cout << "invalid";
        return 1;
    }
    int result = digitsum(n, b, calls);
    cout << "Sum: " << result << endl;
    cout << "Calls: " << calls << endl;

}