#include<iostream>
#include<vector>
#include<numeric>
using namespace std;
int main(){
    int a;
    cin>>a;
    vector<int>ar;
    vector<int>ar1;
    vector<int>ar2;
    for(int i=0; i<a;i++){
        int x,y,z;
        cin>>x>>y>>z;
        ar.push_back(x);
        ar1.push_back(y);
        ar2.push_back(z);
    }
    int sum = accumulate(ar.begin(),ar.end(),0);
    int sum1 = accumulate(ar1.begin(),ar1.end(),0);
    int sum2 = accumulate(ar2.begin(),ar2.end(),0);
    if(sum==0&&sum1==0&&sum2==0)
        cout<<"YES";
    else
        cout<<"NO";
}