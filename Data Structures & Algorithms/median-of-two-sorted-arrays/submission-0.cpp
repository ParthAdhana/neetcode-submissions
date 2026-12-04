class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans;
        for(auto i : nums1)ans.push_back(i);
        for(auto i : nums2)ans.push_back(i);
        sort(ans.begin(),ans.end());
        if(ans.size()%2)return ans[ans.size()/2];
        double ret=ans[ans.size()/2];
        ret+=ans[(ans.size()/2)-1];
        return ret/2;
    }
};
