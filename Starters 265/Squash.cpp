#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        string s;cin>>s;
        int cnt=0;
        for(int i=0;i<n-1;i++){
            if(s[i]!=s[i+1]){
                cnt++;
            }
        }
         if(n==k)
         cout<<"YES"<<endl;
       else if(cnt+1<=k)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}