class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        string res="";
        res+=s[0];
        for(int i=1;i<n;i++){
            if(isalpha(s[i])) {
                res+=s[i];
            }
            else {
                int up=s[i]-'0';
                char ch=s[i-1]+up;
                res+=ch;
            }
        }
        return res;
    }
};