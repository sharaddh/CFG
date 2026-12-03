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
        }

        int sum = 0;

        for (int i = 0; i < n - 1; i++) {
            sum += abs(a[i] - a[i + 1]);
        }

        int maxReduction = 0;
        maxReduction = max(maxReduction,
                           abs(a[0] - a[1]));
        maxReduction = max(maxReduction,
                           abs(a[n - 2] - a[n - 1]));
        for (int i = 1; i < n - 1; i++) {

            int reduction =
                abs(a[i - 1] - a[i]) +
                abs(a[i] - a[i + 1]) -
                abs(a[i - 1] - a[i + 1]);

            maxReduction = max(maxReduction, reduction);
        }

        cout << sum - maxReduction << '\n';
    }

    return 0;
}
