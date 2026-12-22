#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string s;
        cin >> s;

        if (s.back() == 'L')
        {
            cout << -1 << '\n';
            continue;
        }

        long long x = 1;

        for (int i = s.size() - 1; i >= 0; i--)
        {
            if (s[i] == 'S')
                x = 2 * x + 1;
            else
                x = x + 1;
        }

        cout << x << '\n';
    }

    return 0;
}