#include <iostream>
using namespace std;

int main() {
    int a, num;
    cin >> a;

    for (int i = 1; i <= a; i++) {
        cin >> num;

        if (num < 2) {
            cout << "BUKAN\n";
        } else {
            bool is_prime = true;
            for (int j = 2; j * j <= num; j++) {
                if (num % j == 0) {
                    is_prime = false;
                    break;
                }
            }

            if (is_prime) {
                cout << "YA\n";
            } else {
                cout << "BUKAN\n";
            }
        }
    }

    return 0;
}
