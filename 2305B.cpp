#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<string> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<int> adj[100];
        int indegree[100] = {};

        for (int j = 0; j < m - 1; j++) {
            bool left = false;
            bool right = false;

            for (int i = 0; i < n; i++) {
                if (a[i][j] == '#') left = true;
                if (a[i][j + 1] == '#') right = true;
            }

            if (left && right) {
                adj[j].push_back(j + 1);
                indegree[j + 1]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < m; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        int visited = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            visited++;

            for (int v : adj[u]) {
                indegree[v]--;

                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        cout << (visited == m ? "YES" : "NO") << '\n';
    }

    return 0;
}
