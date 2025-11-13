#include <bits/stdc++.h>
using namespace std;
int robLine(vector<int>&a){
    int n=a.size();
    if(n==1) return a[0];
    vector<int>dp(n);
    dp[0]=a[0];
    dp[1]=max(a[0],a[1]);
    for(int i=2;i<n;i++) dp[i]=max(dp[i-1],a[i]+dp[i-2]);
    return dp[n-1];
}
int rob(vector<int>&a){
    int n=a.size();
    if(n==1) return a[0];
    vector<int>v1(a.begin()+1,a.end()),v2(a.begin(),a.end()-1);
    return max(robLine(v1),robLine(v2));
}
int main(){
    int n;cin>>n;
    vector<int>a(n);for(int&i:a)cin>>i;
    cout<<rob(a);
}
