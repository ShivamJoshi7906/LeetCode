class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int mn = INT_MAX;
        int i=0;
        int sum = 0;
        for(int j=0;j<nums.size();j++){
            sum += nums[j];

            while(sum >= target){
                mn = min(mn,j-i+1);
                sum -= nums[i];
                i++;
            }
        }
        
        if(mn == INT_MAX) {
            return 0;
        }
        return mn;
    }
};