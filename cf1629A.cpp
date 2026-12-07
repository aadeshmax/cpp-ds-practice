#include<iostream>
#include<vector>
using namespace std;
int main (){
    int a;
    cin>>a;
    for(int i=0 ; i <a;i++){
        vector<int>ar;
        int x,y,z,q;
        int count =3;
        cin>>x>>y>>z>>q;
        ar.push_back(y);
        ar.push_back(z);
        ar.push_back(q);
        for(int j=0; j<3 ; j++){
            if(x>ar[j])
                count--;
        }
        cout<<count<<"\n";
    }
}