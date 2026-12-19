class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
                
        int count = 1;
        int ans = 1;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1]) {
                count++;
            } else {
                count = 1;
            }
            ans = max(ans, count);
        }
        
        int x = 0;
        count = 1;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1]) {
                count++;
            } else {
                if (count == ans) x += count;
                count = 1;
            }
        }
        if (count == ans) x += count; 
                
        return x;
    }
};