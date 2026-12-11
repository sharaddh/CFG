#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int t2;
        cin >> t2;

        vector<int> t3(t2);
        bool found = false;

        for (auto &x : t3) {
            cin >> x;

            if (x == 67) {
                found = true;
            }
        }

        cout << (found ? "YES" : "NO") << '\n';
    }

    return 0;
}
