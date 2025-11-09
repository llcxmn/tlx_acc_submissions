#include <iostream>
using namespace std;

void f(int x){
	if(x < 26){
		cout << (char)('A' - 1 + x);
		return;
	}
	f(x/26);
	cout << (char)('A' - 1 + (x % 26));
}
int main(){
	int n;
	cin >> n;
	f(n);
	cout << endl;
}