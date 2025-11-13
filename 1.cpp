#include <bits/stdc++.h>
using namespace std;
int solve(int i,int sum,vector<int>&a){
    if(i==0){
        if(sum==0 && a[0]==0) return 2;
        if(sum==0 || sum==a[0]) return 1;
        return 0;
    }
    int notTake=solve(i-1,sum,a);
    int take=0;
    if(a[i]<=sum) take=solve(i-1,sum-a[i],a);
    return take+notTake;
}
int perfectSum(vector<int>&a,int n,int sum){
    return solve(n-1,sum,a);
}
int main(){
    int n,sum;cin>>n>>sum;
    vector<int>a(n);for(int&i:a)cin>>i;
    cout<<perfectSum(a,n,sum);
}
