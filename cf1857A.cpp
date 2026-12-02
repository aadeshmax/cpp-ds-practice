#include<iostream>
#include<vector>
#include<sstream>
using namespace std;
int main (){
    int a;
    cin>>a;
    for(int i=0;i<a;i++){
        int b;
        cin>>b;
        cin.ignore();
        string s;
        vector<int>ar;
        getline(cin,s);
        istringstream iss(s);
        int num;
        while(iss>>num){
            ar.push_back(num);
        }
        int sum=0;
        for(int i =0 ; i<b ; i++){
            sum+=ar[i];
        }
        if (sum%2==0){
            cout<<"YES\n";
        }
        else
            cout<<"NO\n";

    }
}