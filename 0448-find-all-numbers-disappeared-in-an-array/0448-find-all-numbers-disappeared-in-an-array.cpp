class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int,int>freqmap;
        for(int x : nums){
            freqmap[x]++;
        }
        vector<int> ans;
        for(int y=1;y<=nums.size();y++){
            if(freqmap.find(y) == freqmap.end()){
                ans.push_back(y);
            }
        }
        return ans;
    }
};