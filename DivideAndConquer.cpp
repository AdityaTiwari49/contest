#include<bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    while(testcase--){
        int x,y;
        cin >> x >>y;
        if(x<y) cout<<"NO"<<endl;
        else if(x==y) cout << "YES"<<endl;
        else if(x>y){
            if(x%y==0) cout << "YES" << endl;
            else cout << "NO" << endl;
        }
    }
}