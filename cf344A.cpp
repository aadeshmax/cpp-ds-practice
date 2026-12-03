#include<iostream>
#include<vector>
using namespace std;
int main (){
    int a ;
    cin>>a;
    int c=0;
    vector<int>ar;
    for(int i=0 ; i<a;i++){
        int b;
        cin>>b;
        ar.push_back(b);
    }
    int y=ar[0];
    for(int i=1 ; i<a;i++){
        if(ar[i]!=y){
            y=ar[i];
            c++;
        }

    }
    cout<<c+1;
}