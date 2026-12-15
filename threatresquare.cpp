#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,m,a;
    cin >> n >> m >> a;
    long long row = (n+a-1)/a;
    long long col = (m+a-1)/a;
    cout << row*col << '\n';

}