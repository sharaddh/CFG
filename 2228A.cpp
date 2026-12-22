#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int zero = 0, one = 0, two = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x == 0) zero++;
            else if (x == 1) one++;
            else two++;
        }

        int ans = zero + min(one, two)
                  + abs(one - two) / 3;

        cout << ans << '\n';
    }

    return 0;
}
