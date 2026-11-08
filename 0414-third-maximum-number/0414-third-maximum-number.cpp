class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.rbegin(),nums.rend());
        int max = 1;
        for(int i=1;i<nums.size();i++){
            if(nums[i] != nums[i-1]) max++;
            if(max == 3) return nums[i];

        }
        return nums[0];;
    }
};