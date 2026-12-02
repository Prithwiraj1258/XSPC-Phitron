#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--){
    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int l=0,r=n-1;
    int flag=0;
    while(l<r){
        if(a[l]!=a[r]){
            flag=1;
            break;
        }
        l++;
        r--;
    }
        if(flag==0)
        cout<<"NO"<<endl;

        else{
            set<int>st;
            for(auto i:a){
                st.insert(i);
            }
            int ans=1;
            for(int i=1;i<=n;i++){
                if(st.find(i)==st.end()){
                    ans=i;
                    break;
                }
            }
            cout<<"YES "<<ans<<endl;
        }
   } 
    
    return 0;
}