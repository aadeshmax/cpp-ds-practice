#include<iostream> 
#include<string>
#include<sstream>
#include<vector>
using namespace std;
int main (){
    int a ; 
    cin>>a;
    cin.ignore();
    vector<int> ar;
    string s;
    getline(cin,s);
    istringstream iss(s);
    int num;
    int count=0;
    while(iss>>num){
        if(num==1){
            cout<<"HARD";
            break;}
        else 
            count++;
    }
    if (count ==a )
        cout<<"EASY";


}