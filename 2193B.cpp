
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> p(n);
    for (int &x : p) cin >> x;

    int i = 0;

    while (i < n && p[i] == n - i) {
        i++;
    }

    if (i < n) {
        int j = i;

        while (p[j] != n - i) {
            j++;
        }

        reverse(p.begin() + i, p.begin() + j + 1);
    }

    for (int x : p) {
        cout << x << " ";
    }
    cout << '\n';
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

