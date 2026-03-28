#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> rod;
int rodPot[1000005];


void DFS(int v,int father) {
    for (int i = 0; i < rod[v].size(); i++) {
        if (rod[v][i] != father) {
            DFS(rod[v][i], v);
            rodPot[v] += rodPot[rod[v][i]];
        }
        
    }
}

void init(int a) {
    for (int i = 1; i <= a; i++) {
        rodPot[i] = 1;
    }
}

int main() {
	ios_base::sync_with_stdio(0);
    int a;
    cin >> a;
    rod.resize(a + 1);
    init(a);
    for (int i = 2; i <=a; i++) {
        int x;
        cin >> x;
        rod[i].push_back(x);
        rod[x].push_back(i);
    }
    DFS(1,-999);
    for (int i = 1; i <= a; i++) {
        cout << rodPot[i]-1 << " ";
    }
}