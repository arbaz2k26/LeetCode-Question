class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int midvalue = nums[nums.size()/2];
        int count = 0;
        for(int x : nums){
            if(x==midvalue){
                count++;
            }
        }
        return count==1;
    }
};