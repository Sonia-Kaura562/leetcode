class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int freq[26] = {0};
        for(char ch : word) {
            freq[ch - 'a']++;
        }
        int score = 0;
        for(int i = 0; i < chars.size(); i++) {
            score += min(freq[chars[i] - 'a'], limits[i]);
        }
        return score;
    }
};