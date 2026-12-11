#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int cnt=0;
    while(n--){
        vector <int> arr(3);
        int numcnt=0;
        for(int i=0;i<3;i++){
            cin >> arr[i];
            if(arr[i]==1) numcnt++;
        }
        if(numcnt>=2) cnt++;
        
    }
    cout << cnt << endl;
}