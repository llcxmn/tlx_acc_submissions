#include <iostream>
#include <string>
using namespace std;

int a;
string id[100];
long nilai[100];
string tesid;

void gelembung(int a, long b[], string c[], int y) {
    for (int i = 0; i < a; i++) {
        for (int j = i + 1; j < a; j++) {
            if (b[i] < b[j]) { 
                long temp = b[i];
                string temp1 = c[i];
                b[i] = b[j];
                c[i] = c[j];
                b[j] = temp;
                c[j] = temp1;
            }
        }
    }
    for (int k = 0; k < a; k++) {
            if (tesid == id[k]) {
                if (k+1 <= y) cout << "YA" << endl;
                else cout << "TIDAK" << endl;
            }
        }
}
int main() {
    cin >> a;
    for (int i = 0; i < a; i++) {
        int b, c;
        cin >> b >> c;
        cin >> tesid;
        for (int j = 0; j < b; j++) {
            cin >> id[j];
            long x, y, z;
            cin >> x >> y >> z;
            nilai[j] = 10000000 * z + 1000 * y + x;
        }
        gelembung(b, nilai, id, c);
    }
    return 0;
}
