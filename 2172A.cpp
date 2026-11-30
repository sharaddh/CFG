#include <bits/stdc++.h>
using namespace std;

int main() {
    int g, c, l;
    cin >> g >> c >> l;

    int mx = max({g, c, l});
    int mn = min({g, c, l});

    if (mx - mn >= 10) {
        cout << "check again" << endl;
    } 
    else {
        int a[3] = {g, c, l};
        sort(a, a + 3);

        cout << "final " << a[1] << endl;
    }

    return 0;
}
