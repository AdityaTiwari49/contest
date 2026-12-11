#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    if(!(cin >> t)) return 0;

    while(t--){
        int n;
        cin >> n;

        vector<int> arr(n);
        priority_queue<pair<int,int>> pq;

        for(int i=0; i<n; i++){
            cin >> arr[i];
            pq.push({arr[i], -i});
        }

        int i = n;
        long long ans = 0;
        int j = 0;

        while(i--){
            int index = -pq.top().second;

            ans = ans + abs(index-j);

            pq.pop();
            j = index;
        }

        cout << ans << '\n';
    }
}