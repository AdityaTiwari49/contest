#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int maxi = INT_MIN;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (i == 0 || i == n - 1)
                maxi = max(maxi, x - 1);
            else
                maxi = max(maxi, x - 2);
        }

        cout << maxi << '\n';
    }

    return 0;
}