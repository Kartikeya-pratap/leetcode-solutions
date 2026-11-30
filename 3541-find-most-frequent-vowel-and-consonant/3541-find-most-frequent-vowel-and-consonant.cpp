class Solution {
public:
    int maxFreqSum(string s) {
        int vov = 0;
        int con = 0;
        sort(s.begin(), s.end());
        int count = 0;

        for(int i = 0;i<s.length();i++){
            count++;
            if (i == s.length() - 1 || s[i] != s[i + 1]) {
                if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'){
                    vov = max(vov,count);
                }else{
                    con = max(con,count);
                }
                count = 0;
            }
        }
        return vov+con;
    }
};