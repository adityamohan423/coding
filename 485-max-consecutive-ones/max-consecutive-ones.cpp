class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxi = 0;
        int len = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0) len++;
            else len = 0;

            maxi = max(maxi,len);
        }

        return maxi;
    }
};