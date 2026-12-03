#include<iostream>
#include<vector>
using namespace std;
int main () {
    int a ;
    cin>>a;
    vector <int>ar(a+1);
    for(int i=1; i<=a;i++){
        int z;
        cin>>z;
        ar[z]=i;
    }
    for(int i=1; i<=a;i++){
        cout<<ar[i]<<(i == a ? '\n' : ' ');
    }
}