#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> p = {1, n};
        vector<bool> used(n + 1, false);

        used[1] = true;
        used[n] = true;

        for (int i = n - 2; i >= 1; i--) {
            int prev = p.back();

            if (prev - i >= 1 && !used[prev - i]) {
                p.push_back(prev - i);
                used[prev - i] = true;
            } 
            else {
                p.push_back(prev + i);
                used[prev + i] = true;
            }
        }

        reverse(p.begin(), p.end());

        for (int x : p) {
            cout << x << " ";
        }
        cout << '\n';
    }

    return 0;
}
