#include <iostream>
#include <vector>
#include<queue>

using namespace std;

vector< vector<int>> graph;
vector<bool> visited;
int parent[1000008];


bool BFS(int start, int n) {
    queue<int> q;
    q.push(start);
    visited[start] = true;

    while (!q.empty()) {
        int start = q.front();
        q.pop();

        for (int i = 0; i < graph[start].size(); i++) {
            int sus = graph[start][i];

            if (visited[sus] && sus != parent[start]) {
                return false; 
            }
            if (!visited[sus]) {
                visited[sus] = true;
                parent[sus] = start;
                q.push(sus);
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            return false;
        }
    }

    return true;
}

int main() {
    ios_base::sync_with_stdio(0);
	int a,b;
	cin >> a>>b;
	graph.resize(a + 1);
	visited.resize(a + 1);
	for (int i = 0; i < b; i++) {
		int x, y;
		cin >> x >> y;
		graph[x].push_back(y);
		graph[y].push_back(x);
	}
	bool lol = BFS(1,a);
	if (lol == true) {
		cout << "TAK";
	}
	else {
		cout << "NIE";
	}
}