#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];

            if (a[i] == n) {
                swap(a[0], a[i]);
            }
        }

        for (int x : a) {
            cout << x << " ";
        }

        cout << '\n';
    }

    return 0;
}
