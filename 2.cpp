#include <bits/stdc++.h>
using namespace std;
int solve(int i,int sum,vector<int>&a,int target){
    if(i==a.size()){
        return sum==target;
    }
    int add=solve(i+1,sum+a[i],a,target);
    int sub=solve(i+1,sum-a[i],a,target);
    return add+sub;
}
int findTargetSumWays(vector<int>&a,int target){
    return solve(0,0,a,target);
}
int main(){
    int n,target;cin>>n>>target;
    vector<int>a(n);for(int&i:a)cin>>i;
    cout<<findTargetSumWays(a,target);
}
