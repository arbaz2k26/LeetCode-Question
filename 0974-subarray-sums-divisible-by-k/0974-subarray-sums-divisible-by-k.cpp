class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int sum = 0,count = 0;
        int n = nums.size();
        unordered_map<int,int> mp;
        mp[0] = 1;
        for(int i =0 ;i<n;i++){
            sum = sum + nums[i];;
            int rem = ((sum %k)+k)%k;
            count = count + mp[rem];
            mp[rem]++;

        }
        return count;
    }
};