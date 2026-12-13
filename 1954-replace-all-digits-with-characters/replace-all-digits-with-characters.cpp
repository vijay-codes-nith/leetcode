class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        char ch;
        for(int i=0; i<n; i++){
            if(s[i] >= 'a' && s[i] <= 'z'){
                ch = s[i];
            }else{
                int x = s[i]-'0';
                s[i] = ch + x;
            }
        }
        return s;
    
    }
};