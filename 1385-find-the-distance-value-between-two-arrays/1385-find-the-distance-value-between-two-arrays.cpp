class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(),arr2.end());
        int count = 0;
        for(int i=0;i<arr1.size();i++){
            int mini = INT_MAX;
            for(int j=0;j<arr2.size();j++){
                int diff = abs(arr1[i] - arr2[j]);
                if(diff<mini) mini = diff;
            }
            if(mini>d) count++;
        }
        return count;
    }
};