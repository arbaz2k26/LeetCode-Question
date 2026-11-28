class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int mx = nums.back();
        int count = 0;
        for(int i=0;i<nums.size()-1;i++){
            while(nums[i] < mx ){
                nums[i]++;
                count++;
            }
        }
return count;
    }
};