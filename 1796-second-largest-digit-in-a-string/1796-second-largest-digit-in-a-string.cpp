class Solution {
public:
    int secondHighest(string s) {
        int firstLar = -1;
        int secLar = -1;
        for(char ch : s) {
            if(isdigit(ch)) {
                int i = ch - '0';
                if(firstLar < i) {
                    secLar = firstLar;
                    firstLar = i;
                }
                else if(firstLar > i and secLar < i) {
                    secLar = i;
                } 
            }
        }
        return secLar;
    }
};