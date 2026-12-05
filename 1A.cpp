#include <iostream>
using namespace std;

int main() {
    long long n, m, a;
    cin >> n >> m >> a;

    long long length_tiles = n / a;
    if (n % a != 0) {
        length_tiles++;
    }

    long long width_tiles = m / a;
    if (m % a != 0) {
        width_tiles++;
    }

    cout << length_tiles * width_tiles << "\n";
    return 0;
}
