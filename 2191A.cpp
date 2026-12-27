#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int cnt = 0;

        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;

            if (x % 2 != i % 2) {
                cnt++;
            }
        }

        cout << (cnt == 0 || cnt == n ? "YES" : "NO") << '\n';
    }

    return 0;
}
