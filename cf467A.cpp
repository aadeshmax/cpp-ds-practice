#include<iostream>
using namespace std;
int main () {
    int a ;
    cin>>a;
    int count =0;
    for(int i =0; i < a ; i++){
        int x,y;
        cin>>x>>y;
        if(y-x>=2)
            count++;

    }
    cout<<count;
}