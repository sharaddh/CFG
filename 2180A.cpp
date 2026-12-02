#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;

        vector<bool> visited(l, false);

        int pos = a;
        int ans = a;

        while (!visited[pos]) {
            visited[pos] = true;

            ans = max(ans, pos);

            pos = (pos + b) % l;
        }

        cout << ans << '\n';
    }

    return 0;
}
