#include <bits/stdc++.h>
using namespace std;

int solve(int a, int b, bool startWhite) {
    int layers = 0;
    int size = 1;

    while (true) {
        if (startWhite) {
            if (a < size) break;
            a -= size;
        }
        else {
            if (b < size) break;
            b -= size;
        }

        layers++;
        startWhite = !startWhite;
        size *= 2;
    }

    return layers;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        cout << max(solve(a, b, true),
                    solve(a, b, false)) << '\n';
    }

    return 0;
}
