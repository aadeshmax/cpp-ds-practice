#include<iostream>
#include<sstream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int main (){
    int a;
    cin>>a;
    cin.ignore();
    string b;
    getline(cin,b);
    int x=0,y=0;
    istringstream iss(b);
    vector<int>ar;
    int num;
    while(iss>>num){
        ar.push_back(num);
    }
    int left =0 , right =a-1;
    for(int i=0; i<a;i++){
        if(i%2==0)
            if(ar[left]>ar[right]){
 
                
                x+=ar[left];
                left++;
            }
            else {
                x+=ar[right];
                right--;}
 
        else 
            if(ar[left]>ar[right]){
                y+=ar[left];
                left++;}
            else{ 
                y+=ar[right];
                right--;}
    }
    cout<<x<<" "<<y;
    
    
}