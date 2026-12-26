class Solution {
public:
int helper(int n,vector<int>&f)
{
    if(n==1 || n==2)return n;
    f[1]=1;
    f[2]=2;
    for(int i=3;i<=n;i++)
    {
        f[i]=f[i-1]+f[i-2];
    }
    return f[n];
}
    int climbStairs(int n) {
    vector<int>f(n+1);
    return helper(n,f);
    }
};