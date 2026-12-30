class Solution {
public:
int helper(vector<int>& nums,int start,int end){
    int n=nums.size();
    if(n==1)return nums[0];
    if(start == end) return nums[start];
    vector<int>dp(n);
    int i;
    dp[start]=nums[start];
    dp[start+1]=max(nums[start],nums[start+1]);
    for(i=start+2;i<=end;i++)
    {
        dp[i]=max(dp[i-1],dp[i-2]+nums[i]);
    }
    return dp[end];
}

    int rob(vector<int>& nums) {
        int n=nums.size();
        int case1=helper(nums,0,n-2);
        int case2=helper(nums,1,n-1);
       
       return max(case1,case2);
        
    }
};