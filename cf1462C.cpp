#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int a;
    cin >> a;
    for (int i = 0; i < a; i++) {
        int b;
        cin >> b;

        if (b > 45) {
            cout << -1 << "\n";
            continue;
        }

        vector<int> digits;
        for (int d = 9; d >= 1; d--) {
            if (b >= d) {
                b -= d;
                digits.push_back(d);
            }
        }

        reverse(digits.begin(), digits.end());

        for (int d : digits) {
            cout << d;
        }
        cout << "\n";
    }
    return 0;
}

