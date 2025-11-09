#include <iostream>
using namespace std;

int main() {
	string s;
	cin >> s;
	for(int i = 0; i < s.length(); i++){
		char it = s[i];
		if(it != 'T' and it != 'F' and it != 'C') {
			cout << "TIDAK\n";
			exit(0);
		}
		if(i > 0 and s[i] == 'T'){
			cout << "TIDAK\n";
			exit(0);
			
		}
	} 
	cout << "YA\n";
	return 0;
}