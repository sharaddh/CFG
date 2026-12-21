#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), pos(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            pos[a[i]] = i;
        }

        int len = n - k + 1;

        vector<bool> seen(n + 1, false);

        for (int i = 0; i < len; i++) {
            seen[a[i]] = true;
        }

        int mex = 0;
        while (seen[mex]) mex++;

        if (mex == len) {
            cout << -1 << '\n';
            continue;
        }

        int j = pos[mex];
        int i = 0;

        while (a[i] < mex) i++;

        cout << i + 1 << " " << j + 1 << '\n';
    }

    return 0;
}
