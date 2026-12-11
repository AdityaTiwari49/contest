#include <bits/stdc++.h>
using namespace std;

int main()
{
    

    int t;
    if (!(cin >> t))
        return 0;

    while (t--)
    {
        int n;
        long long x;
        cin >> n >> x;

        vector<long long> arr(n);

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        string ans = "-";
        int i = 1;

        for (i = 1; i < n; i++)
        {
            long long add = arr[i] + x;
            long long mul = arr[i] * x;

            if (arr[i-1] <= arr[i])
            {
                ans += '-';
            }
            else if (add >= arr[i-1] &&
                    (add <= mul || mul < arr[i-1]))
            {
                ans += '+';
                arr[i] = add;
            }
            else if (mul >= arr[i-1])
            {
                ans += '*';
                arr[i] = mul;
            }
            else
            {
                break;
            }
        }

        if (i == n)
            cout << ans << '\n';
        else
            cout << -1 << '\n';
    }

    return 0;
}