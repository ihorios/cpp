#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int par[1000009];

int r[1000009];

bool visited[1003][1003];

int Find(int x) {

	if (par[x] == x) return x;

	return par[x] = Find(par[x]);

}

void Union(int a, int b) {

	int x = Find(a);

	int y = Find(b);

	if (x == y) return;

	if (r[x] < r[y]) swap(x, y);

	r[x] += r[y];

	par[y] = x;

}

int main()

{

	int n, d;

	cin >> n >> d;

	for (int i = 0; i < n * n; i++) {
		par[i] = i;
		r[i] = 1;

	}

	vector<pair<int, int>> v;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {

			int b;

			cin >> b;

			v.push_back({ b, i * n + j });

		}
	}
	sort(v.begin(), v.end());
	for (auto e : v) {

		int id = e.second;

		int x = id / n;

		int y = id % n;

		visited[x][y] = true;

		if (x > 0 && visited[x - 1][y]) Union(id, id - n);
		if (y > 0 && visited[x][y - 1]) Union(id, id - 1);
		if (x < n - 1 && visited[x + 1][y]) Union(id, id + n);
		if (y < n - 1 && visited[x][y + 1]) Union(id, id + 1);

		int finded = Find(id);

		if (r[finded] >= d) {

			cout << e.first << endl;

			return 0;

		}
	}
}