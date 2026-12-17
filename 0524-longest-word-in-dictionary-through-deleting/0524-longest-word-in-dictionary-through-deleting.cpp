class Solution {
public:
bool is(string s,string word){
    int i=0,j=0;
    while(i<s.size() && j<word.size()){
        if(s[i]==word[j]){
            i++;j++;
        }
        else i++;
    }
    return j==word.size();
}
    string findLongestWord(string s, vector<string>& dictionary) {
        string ans="";
        for(string g :dictionary){
            if(is(s,g)){
                if(g.size()>ans.size() || (g.size()==ans.size() && g<ans)){
                    ans=g;
                }
            }
        }
        return ans;
    }
};