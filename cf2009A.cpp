#include<iostream>
using namespace std;
int main (){
    int a;
    cin>>a;
    for(int i=0 ; i <a; i++){
        int x,y;
        cin>>x>>y;
        if(x==y)
            cout<<0<<endl;
        else if (x-y==1)
        {
            cout<<1<<endl;
        }
        else{
            int c=y-1;
            int ans = (c-x)+(y-c);
            cout<<ans<<endl;
        }
        
    }
    return 0;
}