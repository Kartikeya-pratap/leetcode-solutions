class Solution {
public:
    string reversePrefix(string s, int k) {
        if(k==1) return s;
        string a = "";
        for(int i = k-1;i>=0;i--){
            a+=s[i];

        }for(int i = k;i<s.length();i++){
            a+=s[i];
        }
        return a;
    }
};