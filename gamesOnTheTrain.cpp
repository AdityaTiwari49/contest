#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testcase;

    cin >> testcase;
    while (testcase--)
    {
        int n;
        vector<int> arr;

        cin >> n;

        for (int i = 0; i < n; i++)
        {
            int num;
            cin >> num;
            arr.push_back(num);
        }
        int maxi = *max_element(arr.begin(), arr.end());
        int mini = *min_element(arr.begin(), arr.end());
        cout << maxi + 1 - mini << endl;
    }
    return 0;
}