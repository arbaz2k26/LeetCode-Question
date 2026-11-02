class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        map<int,int> freqMp;
        for(int x : nums){
            freqMp[x]++;
        }
        int count = 0;
        for(auto p : freqMp){
            int time = (p.second>=2) ? 2 : 1;
            for(int i=0;i<time;i++){
                nums[count++] = p.first;
            }
        }
return count;
    }
};