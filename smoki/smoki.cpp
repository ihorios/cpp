#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int t[1001][1001];

vector<int> G[1000005];
int r[1000005];
bool hdf = false;



int BFS(int s, int goal)
{
    queue<int> q;
    q.push(s);
    r[s] = 0;

    while (!q.empty())
    {
        int o = q.front();
        q.pop();

        for (int y : G[o])
        {
            if (r[y] == -1)
            {

                r[y] = r[o] + 1;
                q.push(y);
            }
        }
    }
    return r[goal];
}

int main()
{
    ios_base::sync_with_stdio(0);
    int a, b, x, y, xEND, yEND, tp;
    cin >> a >> b;
    char xl;

    cin >> x >> y >> xEND >> yEND;
    --x;
    --y;
    --xEND;
    --yEND;
    for (int i = 0; i < 1000005; i++) r[i] = -1;
    for (int i = 0; i < a; ++i)
    {
        for (int j = 0; j < b; ++j)
        {
            cin >> xl;
            if (xl == 'S') t[i][j] = 1;
            else t[i][j] = 0;
        }

    }
    cin >> tp;
    int x1, y1, x2, y2;
    for (int i = 0; i < tp; ++i)
    {
        cin >> x1 >> y1 >> x2 >> y2;
        x1--;
        y1--;
        x2--;
        y2--;

        t[y1][x1] = 2;
        G[x1 + y1 * b].push_back(x2 + y2 * b);
    }
    for (int i = 0; i < a; ++i)
    {

        for (int j = 0; j < b; ++j)
        {

            if (t[i][j] != 1 && t[i][j] != 2)
            {

                if (j != 0 && t[i][j - 1] != 1) G[b * i + j].push_back(b * i + j - 1);
                if (j != b - 1 && t[i][j + 1] != 1) G[b * i + j].push_back(b * i + j + 1);
                if (i != 0 && t[i - 1][j] != 1) G[b * i + j].push_back(b * (i - 1) + j);
                if (i != a - 1 && t[i + 1][j] != 1) G[b * i + j].push_back(b * (i + 1) + j);
            }
        }

    }

    cout << BFS(b * y + x, b * yEND + xEND);
}