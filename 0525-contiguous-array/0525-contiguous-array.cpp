class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,0);
        int ans=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0) ans-=1;
            else ans+=1;
            pre[i]=ans;
        }
      unordered_map<int,int>mp;
      int a=0;
      mp[0]=-1;
      for(int i=0;i<n;i++){
        if(mp.find(pre[i])!=mp.end()){
            int j=i-mp[pre[i]];
            a=max(a,j);
        }
        else mp[pre[i]]=i;
      }
      return a;
    }
};