class Solution {
public:
    string mergeAlternately(string word1, string word2) {
            vector<char> v;
        int i=0,j=0;
        int n = word1.size(),m=word2.size();
        while(i < n && j < m){
            v.push_back(word1[i++]);
            v.push_back(word2[j++]);
        }
        while(i<n) v.push_back(word1[i++]);
        while(j<m) v.push_back(word2[j++]);
        return string(v.begin(),v.end());
    }
};