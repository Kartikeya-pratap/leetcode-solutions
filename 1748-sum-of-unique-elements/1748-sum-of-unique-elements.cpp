class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int sum = 0;
        int a = 0;
        sort(nums.begin(),nums.end());
        for(int i = 0; i<nums.size()-1;i++){
            if(nums[i]==a) continue;
            if(nums[i]==nums[i+1]){
                a = nums[i];
                continue;
            }
            sum+=nums[i];
        }
        if(nums[nums.size()-1]!=a) sum+=nums[nums.size()-1];
        return sum;

    }
};