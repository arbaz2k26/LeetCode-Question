class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        // Thhis is map 
        // unordered_map<int,int>freqmap;
        // for(int x : nums){
        //     freqmap[x]++;
        // }
        // vector<int> ans;
        // for(int y=1;y<=nums.size();y++){
        //     if(freqmap.find(y) == freqmap.end()){
        //         ans.push_back(y);
        //     }
        // }
        // return ans;

        // this is set
        unordered_set<int> set;
        for(int i=0;i<nums.size();i++){
            set.insert(nums[i]);
        }
        vector<int> result;
        for(int x=1;x<=nums.size();x++){
            if(set.find(x) == set.end())
            result.push_back(x);
        }
return result;
    }
};