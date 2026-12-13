class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1 ;i<n ;i=i+2){
            char ch  = s[i-1];
            int dig = s[i]-'0';
            char rep = ch + dig%26;
            s[i] = rep;
        }
        return s;
    }
};