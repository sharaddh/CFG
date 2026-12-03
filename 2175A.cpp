#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        set<int> s;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            s.insert(x);
        }

        int d = s.size();

        while (s.find(d) == s.end()) {
            d++;
        }

        cout << d << '\n';
    }

    return 0;
}
