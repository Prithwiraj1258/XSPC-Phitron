
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        long long p;
        cin >> n >> k >> p;

        vector<long long> a(n);
        long long sum = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }

        sort(a.begin(), a.end());

        long long ans = sum;
        long long used = 0;

        for (int i = 0; i + k <= n; i += k)
        {
            for (int j = i; j < i + k; j++)
            {
                used += a[j];
            }

            long long joy = sum - used + (1LL * (i / k + 1) * p);

            ans = max(ans, joy);
        }

        cout << ans << '\n';
    }

    return 0;
}
