class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        map<int,int>mp;//number,occurence
        set<int,greater<int>>s;
        int n=nums.size();
        for(int i=0;i<k;i++)
        {
            s.insert(nums[i]);
            mp[nums[i]]++;
        }
        vector<int>ans;
        ans.push_back(* s.begin());

        for(int i=k;i<n;i++)
        {
            int remove=nums[i-k];
            mp[remove]--;
            if(mp[remove]==0)
            {
                s.erase(remove);
            }
            s.insert(nums[i]);
            mp[nums[i]]++;
            ans.push_back(*s.begin());
        }
        return ans;
    }
};
