class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return nums[0];
        int a=nums[0];
        int b=max(nums[1],nums[0]);

        for(int i=2;i<n;i++)
        {
            int temp=b;
            b=max(b,a+nums[i]);
            a=temp;
        }
        return b;
    }
};
