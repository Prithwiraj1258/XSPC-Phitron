
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<long long> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        long long G = 0, G2 = 0;

        // GCD of even indices
        for (int i = 0; i < n; i += 2)
        {
            G = __gcd(G, a[i]);
        }

        // GCD of odd indices
        for (int i = 1; i < n; i += 2)
        {
            G2 = __gcd(G2, a[i]);
        }

        bool ok = true;

        // Check whether G divides any odd index element
        for (int i = 1; i < n; i += 2)
        {
            if (a[i] % G == 0)
            {
                ok = false;
                break;
            }
        }

        if (ok)
        {
            cout << G << '\n';
            continue;
        }

        ok = true;

        // Check whether G2 divides any even index element
        for (int i = 0; i < n; i += 2)
        {
            if (a[i] % G2 == 0)
            {
                ok = false;
                break;
            }
        }

        if (ok)
            cout << G2 << '\n';
        else
            cout << 0 << '\n';
    }

    return 0;
}
