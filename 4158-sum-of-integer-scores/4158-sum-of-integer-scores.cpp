class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int score = 0;
        for(int i : nums) {
            // unordered_map<int, int> digitCnt;
            vector<int>digitCnt(10, 0);
            for(int j = 10; i > 0; ) {
                int lastDigit = i%10;
                digitCnt[lastDigit]++;
                i = i/j;
            }
            for(int j = 0; j < 10; j++) {
                if(digitCnt[j] >= 2) {
                    score += (digitCnt[j]*j);
                }
            }
        }
        return score;
    }
};