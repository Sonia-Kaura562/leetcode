class Solution {
public:
    int secondHighest(string s) {
        int firstLar = -1;
        int secLar = -1;
        for(char curr : s) {
            int i = curr - '0';
            if(i >= 0 and i <= 9) {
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