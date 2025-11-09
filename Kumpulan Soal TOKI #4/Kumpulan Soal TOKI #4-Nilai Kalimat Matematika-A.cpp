#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main(){
	int a, b;
	char s;
	cin >> a >> s >> b;
	bool ok = 0;
	if(s == '+') { cout << a + b; return 0;}
	else if(s == '-') {cout << a - b; return 0;}
	else if(s == '*') {cout << a * b; return 0;}
	else if(s == '<') ok |= a < b;
	else if(s == '>') ok |= a > b;
	else ok |= a == b;
	cout << (ok ? "benar" : "salah") << endl;
	
	
}
