#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        if (n == 1) {
            cout << 1 << '\n';
        }
        else if (n == 2) {
            cout << 9 << '\n';
        }
        else {
            long long interior = 5 * (n * n - n - 1);
            long long boundary = 4 * n * n - n - 4;

            cout << max(interior, boundary) << '\n';
        }
    }

    return 0;
}
