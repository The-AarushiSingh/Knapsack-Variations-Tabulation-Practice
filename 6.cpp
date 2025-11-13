#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    vector<long long>a(100001);
    for(int i=0;i<n;i++){int x;cin>>x;a[x]++;}
    vector<long long>dp(100001);
    dp[0]=0;
    dp[1]=a[1];
    for(int i=2;i<=100000;i++) dp[i]=max(dp[i-1],dp[i-2]+a[i]*i);
    cout<<dp[100000];
}
