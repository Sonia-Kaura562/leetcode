class Solution {
public:
    string resultingString(string s) {
        string temp;

        for(int i = 0; i < s.size(); i++) {
            if(!temp.empty()) {
                int diff = abs(temp.back() - s[i]);

                if(diff == 1 || diff == 25) {
                    temp.pop_back();
                    continue;
                }
            }

            temp.push_back(s[i]);
        }

        return temp;
    }
};