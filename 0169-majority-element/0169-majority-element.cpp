class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ans = 0;
        sort(nums.begin(),nums.end());
        int count = 0;
        int a = 0;
        if(nums.size()==1) return nums[0];
        for(int i = 0; i<nums.size()-1;i++){
            count++;

            if(ans<=count){
                a = nums[i];
            }
            ans = max(ans,count);
            if(nums[i]!=nums[i+1]){
                count = 0;
            }
            
            
        }
        return a;
    }
};