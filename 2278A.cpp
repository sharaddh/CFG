#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        string p, q;
        cin >> p >> q;

        int freq[26] = {};

        for (char c : p) freq[c - 'a']++;
        for (char c : q) freq[c - 'a']--;

        string target = "six";
        int required[26] = {};

        for (char c : target) {
            required[c - 'a']++;
        }

        cout << (equal(freq, freq + 26, required) ? "YES" : "NO") << '\n';
    }

    return 0;
}
