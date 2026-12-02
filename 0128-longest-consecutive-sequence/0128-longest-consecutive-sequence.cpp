class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        int lo=0;
        for(int n:s){
            if(s.find(n-1)==s.end()){
                int l=1;
                while(s.find(n+l)!=s.end()){
                    l++;
                }
                lo=max(lo,l);
            }
            

        }
        return lo;
    }
};