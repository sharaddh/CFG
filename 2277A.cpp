#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> freq(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int available = 0;
        int ans = 0;

        for (int i = 0; i <= n; i++) {
            available += freq[i];

            if (freq[i] == 0 || available < k) {
                break;
            }

            available -= k;
            ans++;
        }

        cout << ans << '\n';
    }

    return 0;
}
