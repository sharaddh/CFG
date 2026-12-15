#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;

        if (y >= z) {
            cout << string(x + y + z, 'R') << '\n';
        }
        else if (z >= x) {
            cout << string(x + y + z, 'S') << '\n';
        }
        else {
            cout << string(x + y + z, 'P') << '\n';
        }
    }

    return 0;
}
