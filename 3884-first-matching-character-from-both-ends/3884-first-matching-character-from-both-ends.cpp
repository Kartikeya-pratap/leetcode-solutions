class Solution {
public:
    int firstMatchingIndex(string s) {
        int total = s.length();
        if(total == 1) return 0;
        for(int i = 0; i <= total / 2; i++){
            if(s[i]==s[total-i-1]) return i;
        }
        return -1;
    }
};