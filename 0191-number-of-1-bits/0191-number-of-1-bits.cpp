class Solution {
public:
    int hammingWeight(int n) {
        //  n = nums.size();
        string s = bitset<32>(n).to_string();
       return count(s.begin(),s.end(),'1');
    }
};