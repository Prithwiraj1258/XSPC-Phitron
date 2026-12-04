
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        vector<long long> a(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        vector<int> g(n + 1), pref(n + 1);

        int xr = 0;

        for (int i = 1; i <= n; i++)
        {
            int l = max(1, i - k);

            int val = pref[i - 1] ^ pref[l - 1];

            if (val == 0)
            {
                g[i] = 1;
            }
            else
            {
                g[i] = 0;
            }

            pref[i] = pref[i - 1] ^ g[i];

            if (a[i] % 2 == 1)
            {
                xr ^= g[i];
            }
        }

        if (xr != 0)
        {
            cout << "Alice" << endl;
        }
        else
        {
            cout << "Bob" << endl;
        }
    }

    return 0;
}
