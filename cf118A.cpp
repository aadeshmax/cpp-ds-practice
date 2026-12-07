#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include <iterator>
using namespace std;
int main (){
    string s;
    cin>>s;
    vector<char>ar;
    char ar1[6]={'a','e','i','o','u','y'};
    for(int i=0 ; i < s.length() ; i++){
        char c = tolower(s[i]);
       if (find(begin(ar1), end(ar1), c) == end(ar1)) {
        ar.push_back('.');
        ar.push_back(tolower(s[i]));}
    }
    for(int i =0; i<ar.size() ;i++){
        cout<<ar[i];
    }

}