class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int cnt=0;
        
        for(int x:nums) mp[x]++;
        for(auto it:mp){
            int x=it.first;

            if(k==0){
                if(it.second>1){
                    cnt++;
                }

            }
            else {
                if (mp.find(x + k) != mp.end())
                    cnt++;
            }
        }
        return cnt;
    }
};