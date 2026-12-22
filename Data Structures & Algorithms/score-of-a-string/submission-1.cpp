class Solution {
public:
    int scoreOfString(string s) {
        int output=0;
        for(int i=0; i<s.length()-1; i++){
            output+=abs(s[i] - s[i+1]);
        }
        return output;
    }
};