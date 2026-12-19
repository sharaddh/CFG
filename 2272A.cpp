#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        vector<int> posi(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            posi[a[i]] = i;
        }

        int pos = n - k + 1;

        vector<bool> seen(n + 1, false);

        for (int i = 0; i < pos; i++) {
            seen[a[i]] = true;
        }

        int mex = 0;

        while (seen[mex]) {
            mex++;
        }

        if (mex == pos) {
            cout << -1 << '\n';
            continue;
        }

        int j = posi[mex];
        int i = 0;

        while (a[i] < mex) {
            i++;
        }

        cout << i + 1 << " " << j + 1 << '\n';
    }

    return 0;
}
