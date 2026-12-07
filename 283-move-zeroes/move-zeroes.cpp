class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0, j = 0;

        for(i = 0; i < nums.size(); i++){
            if(nums[i] == 0) break;
        }

        if(i == nums.size()) return;

        j = i+1;
        while(j < nums.size()){
            if(nums[j] != 0){
                swap(nums[i],nums[j]);
                ++i;
            }
            j++;
        }
    }
};