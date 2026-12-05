class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int ans = 0;
        int total = nums.size();
        for(int i = 0; i<nums.size();i++){
            if(total%(i+1)==0){
                int a = nums[i]*nums[i];
                ans+=a;
            }
        }
        return ans;
        
    }
};