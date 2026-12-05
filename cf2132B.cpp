
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int a;
    cin >> a;
    for (int i = 0; i < a; i++) {
        long long b;
        cin >> b;

        long long div = 10;         
        vector<long long> ans;      

        while (div + 1 <= b) {      
            if (b % (div + 1) == 0) {
                ans.push_back(b / (div + 1)); 
            }
            div *= 10;
        }

        if (ans.empty()) {
            cout << 0 << "\n";
        } else {
            sort(ans.begin(), ans.end()); 
            cout << ans.size();
            for (long long x : ans) {
                cout << " " << x;
            }
            cout << "\n";
        }
    }
    return 0;
}
