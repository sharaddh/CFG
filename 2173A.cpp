#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        int ans = 0;
        int awakeUntil = -1;

        for (int i = 0; i < n; i++) {

            if (s[i] == '1') {
                awakeUntil = i + k;
            }
            else if (i > awakeUntil) {
                ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
