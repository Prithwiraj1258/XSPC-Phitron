#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x,y;
    cin>>x>>y;
    if(x-y %2 !=0){
        cout<<"YES"<<endl;
        for (int i=x;i<=y;i+=2){
            cout<<i<<" "<<i+1<<endl;
        }
    }
    else{
        cout<<"NO"<<endl;
    }
    return 0;
}