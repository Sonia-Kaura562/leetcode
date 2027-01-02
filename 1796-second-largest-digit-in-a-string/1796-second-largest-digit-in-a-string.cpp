class Solution {
public:
    int secondHighest(string s) {
        int firstLar = -1;
        int secLar = -1;
        for(char curr : s) {
            if(isdigit(curr)) {
                int i = curr - '0';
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