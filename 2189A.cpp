#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, h, l;
        cin >> n >> h >> l;

        if (h > l) swap(h, l);

        int cntH = 0, cntL = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x <= h) cntH++;
            if (x <= l) cntL++;
        }

        cout << min(cntH, cntL / 2) << '\n';
    }

    return 0;
}
