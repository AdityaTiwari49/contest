#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin >> n >> k;

    while(k>0){
        int lstdigit=n%10;
        if(lstdigit>0){
            n=n-1;

        }
        else if(lstdigit==0){
            n=n/10;
        }
        k--;
    }

    cout << n<< endl;
} 