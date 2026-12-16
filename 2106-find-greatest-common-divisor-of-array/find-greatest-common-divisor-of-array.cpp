
class Solution {
public:
    int findGCD(vector<int>& nums) {
        int mn = 10000, mx = -1;

        for(int i = 0; i < nums.size(); i++) {
            mn = min(mn, nums[i]);
            mx = max(mx, nums[i]);
        }

        int a = mx, b = mn;

        while(b != 0) {
            int temp = a % b;
            a = b;
            b = temp;
        }

        return a;
    }
};
