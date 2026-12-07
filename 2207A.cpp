#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    string mx = s;

    for (int i = 1; i < n - 1; i++) {
        if (mx[i - 1] == '1' && mx[i + 1] == '1') {
            mx[i] = '1';
        }
    }

    int maximum = count(mx.begin(), mx.end(), '1');

    string mn = mx;

    for (int pass = 0; pass < 2; pass++) {
        for (int i = 1; i < n - 1; i++) {
            if (mn[i - 1] == '1' && mn[i + 1] == '1') {
                mn[i] = '0';
            }
        }
    }

    int minimum = count(mn.begin(), mn.end(), '1');

    cout << minimum << " " << maximum << '\n';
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
