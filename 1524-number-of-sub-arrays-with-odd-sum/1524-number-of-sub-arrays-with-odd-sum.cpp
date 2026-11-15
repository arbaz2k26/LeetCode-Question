class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        // this is brute force but this waas run ok but not submit because this shown tle in code  so iw ant change this code to optimal soluution 
    //     int n = arr.size();
    //     int count = 0;
    //    for(int i=0;i<n;i++){
    //     int sum = 0;
    //     for(int j=i;j<n;j++){
    //         sum += arr[j];
    //         if(sum%2 != 0)
    //         count++;
    //     }
    //    } return count; 

    int n  = arr.size();
    long long count = 0;
    int mod = 1e9 + 7;
    int sum = 0,even = 1,odd=0;
    for(int i=0;i<n;i++){
        sum = sum + arr[i];
        if(sum % 2 != 0){
            count += even;
            odd++;
        }
        else{
            count += odd;
            even++;
        }
    }
    return count % mod;;
    }
};