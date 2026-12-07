class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int left = 0;
        int cnt = 1;

        for(int right = 0; right < nums.size(); right++){
            if(nums[left] != nums[right]){
                ++left;
                swap(nums[left],nums[right]);
                cnt++;
            }
        }

        return cnt;
    }
};