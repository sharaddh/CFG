#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int cnt = count(s.begin(), s.end(), '1');

        if (cnt == 1) {
            cout << 0 << '\n';
        }
        else if (cnt == 2) {
            cout << 1 << '\n';
        }
        else {
            cout << n - 1 << '\n';
        }
    }

    return 0;
}
