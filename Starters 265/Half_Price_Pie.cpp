#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>v(n+5);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int sum=0;
        for (int i = 0; i < n; i++)
        {
            sum+=v[i];
        }
        int ans=INT_MIN;
        for(int i=0;i<n-1;i++){
            int cur1=v[i],cur2=v[i+1];
            int x=(cur1+cur2)/2;
            int y=sum-x;
            ans=max(ans,y);
        
        }
        cout<<ans<<endl;
    }

    
    return 0;
}