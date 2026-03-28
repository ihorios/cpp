#include<iostream>

using namespace std;

int MOD = 1e9 + 7;

long long pot(long long a, long long n)
{
	long long out = 1;
	n--;
	while (n > 0)
	{
		if (n % 2 == 1) {
			out *= a;
		}
		out %= MOD;
		a *= a;
		a %= MOD;
		n /= 2; 
	}
	return out;
}



int main() {
    ios_base::sync_with_stdio(0);
    int a = 0;
    cin >> a;
    for (int i = 0; i < a; i++)
    {
        int x;
        cin >> x;
        cout << pot(2, x ) << endl;
    }

}