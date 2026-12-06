#include <bits/stdc++.h>
using namespace std;

const long long MOD = 676767677;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        long long ans = 0;
        int last = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x > 1) {
                ans = (ans + x) % MOD;
            }

            last = x;
        }

        if (last == 1) {
            ans = (ans + 1) % MOD;
        }

        cout << ans << '\n';
    }

    return 0;
}
