#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){
    int l,a,b;
    cin>>l>>a>>b;
    vector<bool>aub(l+2),sun(l+2);
    for(int i=1;i<=l;i++){
        aub[(i*a)%l]=1;
        sun[(i*b)%l]=1;
    }
    int cnt=0;
    for(int i=0;i<=l;i++){
        if(aub[i]==1 && sun[i]==1)
        cnt++;
    }
    cout<<cnt<<endl;
}
    return 0;
}