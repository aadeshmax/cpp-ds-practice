#include<iostream>
#include<vector>
using namespace std;
 int main () {
    int a;
    cin>>a;
    vector<int>ar;
    int al=0;
    for(int i=1 ; i<=a; i++){
        int c=0;
        for(int j=1;j<=i;j++ ){
            if(i%j==0)
                c++;

        }
        if(c==2)
            ar.push_back(i);

    }
    for (int i = 1; i <= a; i++) {
        int d = 0;
        for(int p : ar){
            if(i%p==0)
                d++;
            
            }
        if(d==2)
            al++;
    
 }
    cout<<al<<"\n";
}