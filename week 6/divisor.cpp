#include<bits/stdc++.h>
using namespace std;
int main()
{
    //O(n)
    // int n; cin>>n;
    // for(int i=1;i<=n;i++){
    //     if(n%i==0){
    //         cout<<i<<" ";
    //     }
    // }
    // cout<<endl;
    //O(sqrt(n))
    int n;cin>>n;
    vector<int>divisor;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            divisor.push_back(i);

            if (n / i != i)
            {
                divisor.push_back(n / i);
            }
        }
    }
   sort(divisor.begin(),divisor.end());
   for(auto it:divisor){
    cout<<it<<" ";
   }
    return 0;
}