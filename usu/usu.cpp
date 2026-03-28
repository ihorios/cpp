#include <iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

vector<int> index;
vector<int> val;
vector<int> out;
int main() {
	ios_base::sync_with_stdio(0);
	string a;
	int b,c;
	cin >>c>>b>>a;
	out.resize(b);
	val.push_back(0);
	for (int i = 0; i < a.size(); i++) {
		index.push_back(i+1);
		char z = a[i];
		if (z == 'b') {
			val.back()++;
			if (val.size() >= 2) {
				if (val.back() + val[val.size() - 2] >= b) {
					val.pop_back();
					val.pop_back();
					val.push_back(0);
					for (int j = 0; j < b + 1; j++) {
						out.push_back(index.back());
						index.pop_back();
					}
				}
			}
		}
		if (z == 'c') {
			if (val.back()>= b) {
				val[val.size() - 1] -= b;	
				for (int j = 0; j < b+1; j++) {
					out.push_back(index.back());
					index.pop_back();
				}
			}
			else {
				val.push_back(0);
			}
		}
		
		
	}
	for (int i = out.size()-1; i >= b; ) {
		for (int j = b; j >= 0; j--,i--) {
			cout << out[i] << " ";
		}
		cout << endl;
	}

}