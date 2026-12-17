class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n=nums.size();

        vector<int>pre(n,0);
        int sum=0;
        
        for(int i=0;i<n;i++){
            sum+=nums[i];
            pre[i]=sum;
        }
        unordered_map<int,int>mp;
        mp[0]=-1;
        for(int i=0;i<n;i++){
            int x=(k==0)?pre[i]:pre[i]% k;
            if(mp.find(x)!=mp.end()){
                if(abs(mp[x]-i)>=2) return true;
            }
            else mp[x]=i;
        }
        return false;

    }
};