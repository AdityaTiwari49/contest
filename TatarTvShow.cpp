#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testcase;
    cin >> testcase;
    while (testcase--)
    {
        int n;
        string s;
        int k;
        cin >> n >> k;
        cin >> s;
        reverse(s.begin(), s.end());
        if (s[n - 1] == '1')
        {
            s[n - 1] = '0';
        }
        for (int i = 0; i <= n - k - 1; i++)
        {
            if (s[i] == '1')
            {
                s[i] = '0';
            }
            if (s[i + k] == '1')
            {
                s[i + k] = '0';
            }
        }
        string ans = "YES";
        if (k >= n)
            ans = "NO";
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                ans = "NO";
            }
        }
        cout << ans << endl;
    }
}