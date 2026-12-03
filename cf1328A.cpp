#include <iostream>
using namespace std;

int main() {
    // Speeds up standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a;
    cin >> a;
    while (a--) {
        long long x, y;
        cin >> x >> y;
        
        long long r = x % y;
        if ( r == 0) {
            cout << 0 << "\n";
        } else {
            cout << y -r  << "\n";
        }
    }
    return 0;
}
