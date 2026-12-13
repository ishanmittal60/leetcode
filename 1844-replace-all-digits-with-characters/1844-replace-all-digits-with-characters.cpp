class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i+=2){
            int x = (int)(s[i+1]-'0');
             s[i+1] = s[i]+(char)x;
        }
        return s;

    }
};