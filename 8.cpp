#include <bits/stdc++.h>
using namespace std;
int minPathSum(vector<vector<int>>&g){
    int m=g.size(),n=g[0].size();
    vector<vector<int>>dp(m,vector<int>(n));
    dp[0][0]=g[0][0];
    for(int i=1;i<m;i++) dp[i][0]=dp[i-1][0]+g[i][0];
    for(int j=1;j<n;j++) dp[0][j]=dp[0][j-1]+g[0][j];
    for(int i=1;i<m;i++)
        for(int j=1;j<n;j++)
            dp[i][j]=g[i][j]+min(dp[i-1][j],dp[i][j-1]);
    return dp[m-1][n-1];
}
int main(){
    int m,n;cin>>m>>n;
    vector<vector<int>>g(m,vector<int>(n));
    for(int i=0;i<m;i++)for(int j=0;j<n;j++)cin>>g[i][j];
    cout<<minPathSum(g);
}
