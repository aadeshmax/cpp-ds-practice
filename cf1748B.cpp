#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<algorithm>
using namespace std;
int main () {
    int a ;
    cin>>a;
    cin.ignore();
    for(int i=0 ; i<a;i++){
        vector<int>ar;
        int b;
        cin>>b;
        cin.ignore();
        string s;
        getline(cin,s);
        istringstream iss (s);
        int num;
        int c=0;
        while (iss >> num)
        {
            if(find(ar.begin() , ar .end() ,num)!=ar.end()){
                cout<<"NO\n";
                break;
            }
            else{
                ar.push_back(num);
                c++;}
        }
        if(c==b)
            cout<<"YES\n";

        
    }
}