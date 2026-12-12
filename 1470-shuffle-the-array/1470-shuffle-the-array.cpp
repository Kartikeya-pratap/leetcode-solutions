class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans;
        int l = 0;
        int a = n;
        while (l < n) { 
            ans.push_back(nums[l]);
            ans.push_back(nums[a]);
            l++;
            a++;
        }
        return ans;
    }
};