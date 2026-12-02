#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<algorithm>
using namespace std;
int main (){
    int a;
    cin>>a;
    vector<int> ar;
    int temp =0;
    for(int i=0 ; i<a;i++){
        
        int x,y;
        cin>>x>>y;
        temp = (y-x)+temp;
        ar.push_back(temp);
    }
    int max = *max_element(ar.begin(),ar.end());
    cout<<max;
}