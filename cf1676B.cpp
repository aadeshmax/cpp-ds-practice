#include<iostream>
#include<string>
#include<sstream>
#include<algorithm>
#include<vector>
#include<numeric>

using namespace std;
int main (){
    int a ;
    cin>>a;
    cin.ignore();
    for(int i=0 ; i<a;i++){
        int b;
        cin>>b;
        cin.ignore();
        vector<int>ar;
        string s;
        getline(cin,s);
        istringstream iss (s);
        int num;
        while (iss>>num)
        {
            ar.push_back(num);
        }
        int min = *min_element(ar.begin() , ar.end());
        int sum = accumulate(ar.begin() , ar.end(),0);
        int required = min*b;
        if(sum == required){
            cout<<0<<"\n";
        }
        else{
            int ans = sum - required;
            cout<<ans<<"\n";
        }

    }
}