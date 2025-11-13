#include <bits/stdc++.h>
using namespace std;
int frogJump(int n,vector<int>&h){
    vector<int>dp(n);
    dp[0]=0;
    for(int i=1;i<n;i++){
        int one=dp[i-1]+abs(h[i]-h[i-1]);
        int two=INT_MAX;
        if(i>1) two=dp[i-2]+abs(h[i]-h[i-2]);
        dp[i]=min(one,two);
    }
    return dp[n-1];
}
int main(){
    int n;cin>>n;
    vector<int>h(n);for(int&i:h)cin>>i;
    cout<<frogJump(n,h);
}
