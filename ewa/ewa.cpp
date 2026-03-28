#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<vector<int>> g;

vector<int> bfs(const vector<int>& l) {
    int n = g.size();
    vector<int> dist(n, -1);
    queue<int> q;
    for (int x : l) {
        dist[x] = 0;
        q.push(x);
    }
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        for (int nei : g[cur]) {
            if (dist[nei] == -1) {
                dist[nei] = dist[cur] + 1;
                q.push(nei);
            }
        }
    }
    return dist;
}

int main() {
    ios::sync_with_stdio(0);
    int cnt;
    cin >> cnt;
    g.resize(cnt + 1);

    for (int i = 1; i < cnt; i++) {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    vector<int> leaves;
    for (int i = 1; i <= cnt; i++) {
        if (g[i].size() == 1) leaves.push_back(i);
    }

    vector<int> dist = bfs(leaves);

    for (int i = 1; i <= cnt; i++) {
        cout << (dist[i] == -1 ? 1 : dist[i] + 1) << " ";
    }
}