class Solution {
public:
    char shift(char c, int x){
        c += x;
        return c;
    }
    string replaceDigits(string s) {
        int n = s.length();
        for(int i = 0 ; i < n; i++){
            if(i % 2 != 0){
                //odd 
                s[i] = shift(s[i - 1], s[i] - '0');
            }
        }
        return s;
    }
};