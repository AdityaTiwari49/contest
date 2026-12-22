#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    if (!(cin >> t))
        return 0;

    while (t--)
    {
        int n, s;
        cin >> n >> s;
        vector<int> arr(n);
        long long smin = (n * (n + 1)) / 2;
        if (smin > s)
        {
            cout << -1 << '\n';
            continue;
        }
        else
        {
            int diff = s - smin;
            int q = diff / n;
            int r = diff % n;

            for (int i = 0; i < n; i++)
            {
                arr[i] = i + 1 + q;
            }

            for (int i = n - 1; r > 0; i--)
            {
                arr[i]++;
                r--;
            }
        }

        for (auto x : arr)
            cout << x << " ";
        cout << '\n';
    }
}