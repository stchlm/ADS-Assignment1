#include <iostream>
using namespace std;

long long slow(long long a, long long n, long long m, long long& calls) {
    ++calls;
    if (n == 0) return 1 % m;
    return ((a % m) * (slow(a, n - 1, m, calls) % m)) % m;
}
long long fast(long long a, long long n, long long m, long long& calls) {
    ++calls;
    if (n == 0) return 1 % m;
    long long h = fast(a, n / 2, m, calls);
    long long res = ((h % m) * (h % m)) % m;
    if (n % 2 != 0) res = (res * (a % m)) % m;
    return res;
}

int main() {
    long long a, n, m, c1 = 0, c2 = 0;
    cin >> a >> n >> m;
    if (n < 0 || m <= 0) { cout << "invalid\n"; return 1; }
    cout << "slow: " << slow(a, n, m, c1) << " calls: " << c1 << "\n";
    cout << "fast: " << fast(a, n, m, c2) << " calls: " << c2 << "\n";
    return 0;
}
