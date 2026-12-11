#include<bits/stdc++.h>
using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    while(testcase--){
        int x;
        cin >> x;
        for(int i=2;i<x/2;i++){
            long long num=x*i;
            long long nums=num;
            int cnt=0;
            while(num>0){
                int temp=num%10;
                cnt=cnt+1;
                num=num/10;
            }
            if(cnt==2){
                cout << i << endl;
                break;
            }
            else{
                unordered_map <char,int> mpp;
                string str=to_string(nums);
                for(int i=0;i<str.length();i++){
                    mpp[str[i]]++;
                }
                int count=0;
                for(auto x : mpp){
                    
                    if(x.first){
                        count++;
                    }
                }
                if(count<=2) cout<<

            }
        }
    }
}