class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        vector<int>temp=nums;
        vector<int>ans;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int m=(n+1)/2;
        int i=m-1;
        int j=n-1;
        while(i>=0 &&j>=m){
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            i--;j--;
        }
        while(i>=0) {
            ans.push_back(nums[i]);i--;
        }
         while(j>=m) {
            ans.push_back(nums[j]);j--;
        }
        nums=ans;
    }
};