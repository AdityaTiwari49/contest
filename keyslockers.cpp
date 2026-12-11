#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    if(!(cin >> t)) return 0;
    while(t--){
        int n;
        cin >> n;
        vector <int> arr(n);
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        vector <int> white={1,3,4,6,7,9,10,12,13,15};
        sort(arr.begin(),arr.end());
        int ans=-1;
        for(int i=0;i<n;i++){
            for(int j=0;i<white.size();j++){
                if(arr[i]==white[j]){
                    ans=arr[i];
                    break;
                }
            }
            if(ans != -1){
                break;
            }
        }
        cout << ans << '\n';

    }
}