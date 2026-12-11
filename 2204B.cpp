#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int mx = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (x >= mx) {
            ans++;
        }

        mx = max(mx, x);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
