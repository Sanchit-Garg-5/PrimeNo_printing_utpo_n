#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    int n;
    cin>>n;
    int arr[n]={};
    for(int i=2;i*i<=n+1;i++){
        if(i*i>n){break;}
        else if(arr[i]!=1){
            int l=i;
            while(l<=n/i){
                if(arr[l*i]!=1){
                    arr[l*i]=1;
                }
                l++;
            }
        }
    }
    for(int i=2;i<n;i++){
        if(arr[i]!=1){cout<<i<<" ";}
    }
}