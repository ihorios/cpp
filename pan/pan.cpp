#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

string s;


long long pal() {
    long long n = s.size();
    unordered_map<int, int> map;
    map[0] = 1;

    long long bitmask = 0, res = 0;

    for (int i = 0; i < n; ++i) {
        bitmask ^= (1 << (s[i] - 97));

        res += map[bitmask];

        for (int j = 0; j < 26; ++j) {
            res += map[bitmask ^ (1 << j)];
        }

        map[bitmask]++;
    }

    return res;
}

int main() {
    long long n;
    cin >> n >> s;
    cout << pal() << endl;
    return 0;
}