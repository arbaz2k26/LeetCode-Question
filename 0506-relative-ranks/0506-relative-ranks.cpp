class Solution {
public:
    string getMedal(int rank) {
        if (rank == 1) return "Gold Medal";
        if (rank == 2) return "Silver Medal";
        if (rank == 3) return "Bronze Medal";
        return to_string(rank);
    }

    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        vector<string> answer(n);

        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (score[j] > score[i]) count++;
            }
            answer[i] = getMedal(count + 1);
        }
        return answer;
    }
};