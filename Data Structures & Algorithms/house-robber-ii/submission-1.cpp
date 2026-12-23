class Solution {
public:
    int rob2(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(2,0));
        if(n==1)return nums[0];
        dp[0][0]=nums[0];dp[0][1]=0;
        dp[1][0]=nums[1];dp[1][1]=nums[0];
        for(int i=2;i<n;i++)
        {
            dp[i][0]=max({dp[i-1][1],dp[i-2][0],dp[i-2][1]})+nums[i];
            dp[i][1]=max({dp[i-1][1],dp[i-1][0]});
        }
        return max(dp[n-1][0],dp[n-1][1]);
    }
    int rob(vector<int>& nums) {
        vector<int>a,b;
        int n=nums.size();
        if(n==1)return nums[0];
        for(int i=0;i<n;i++)
        {
            if(i!=0)a.push_back(nums[i]);
            if(i!=n-1)b.push_back(nums[i]);
        }
        return max(rob2(a),rob2(b));
        
    }
};
