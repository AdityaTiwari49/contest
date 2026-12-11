#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int cnt=0;
    while(n--){
        string str;
        cin >> str;
        if(str=="X++"){
            cnt++;
        }
        else if(str=="X--"){
            cnt--;
        }
        else if(str=="++X" ){
            cnt++;
        }
        else{
            cnt--;
        }


    }
    cout << cnt << endl;
}