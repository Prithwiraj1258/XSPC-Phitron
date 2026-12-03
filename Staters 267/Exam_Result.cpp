#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    int n=3;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int sum=0;
    for (int i = 0; i < n; i++)
    {
       sum+=v[i];
    }
    int mn=INT_MAX;
    for (int i = 0; i < n; i++)
    {
        mn=min(mn,v[i]);
    }
    if(mn>=35 && sum>=120){
        cout<<"PASS"<<endl;
    }
    else{
        cout<<"FAIL"<<endl;
    }

    return 0;
}