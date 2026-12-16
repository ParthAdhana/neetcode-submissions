class Solution {
public:
    int findPivot(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] > nums[right]) {
                left = mid + 1;
            } 
            else {
                right = mid;
            }
        }

        // left is the index of the smallest element.
        return (left - 1 + nums.size()) % nums.size();
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();

        if (n == 0) return -1;

        int pivot = findPivot(nums);

        auto it1 = lower_bound(nums.begin(), nums.begin() + pivot + 1, target);

        if (it1 != nums.begin() + pivot + 1 && *it1 == target) {
            return it1 - nums.begin();
        }

        auto it2 = lower_bound(nums.begin() + pivot + 1, nums.end(), target);

        if (it2 != nums.end() && *it2 == target) {
            return it2 - nums.begin();
        }

        return -1;
    }
};