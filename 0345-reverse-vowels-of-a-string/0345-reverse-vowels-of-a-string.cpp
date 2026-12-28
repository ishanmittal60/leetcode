class Solution {
public:
bool isvow(char s){
    if(s=='a' ||s=='e' ||s=='i' ||s=='o' ||s=='u' ||s=='A' ||s=='E' ||s=='I' ||s=='O' ||s=='U' ) return true;
    return false;
}
    string reverseVowels(string s) {
        int n= s.length();
        int j=n-1;
        int i=0;
        while(i<j){
            if(isvow(s[i]) && isvow(s[j])){
                swap(s[i],s[j]);
                i++;j--;
            }
            else if(!isvow(s[i])) i++;
            else if(!isvow(s[j])) j--;
        }
        return s;
    }
};