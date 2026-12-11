#include<bits/stdc++.h>
using namespace std;

int largest(vector <int> &arr){
    
}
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

        int i=n;
        int ans=0;
        int j=0;
        
        while(i--){
            int index = max_element(arr.begin(), arr.end()) - arr.begin();
            ans=ans+abs(index-j);
            cout << "midd sum " << ans << " ";
            arr[index]=0;
            j=index;

        }
        cout << "the ans is " << ans << '\n';

    }

}