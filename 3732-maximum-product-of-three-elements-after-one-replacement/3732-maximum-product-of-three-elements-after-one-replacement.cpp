class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long f=0,s=0;
        for(int i=0;i<nums.size();i++){
            int x= abs((long long)nums[i]);
            if(x>=f){
                s=f;
                f=x;
            }
            else if(x>s){
                s=x;
            }
        }
        return f*s*100000;
    }
};