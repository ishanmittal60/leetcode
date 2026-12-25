class Solution {
public:
int lis(vector<int>& nums){
    vector<int>temp;
    for(int x:nums){
        if(temp.empty() || x>temp.back()){
            temp.push_back(x);
        }
        else{
            int idx=lower_bound(temp.begin(),temp.end(),x)-temp.begin();
            temp[idx]=x;
        }
    }
    return temp.size();

}
    bool increasingTriplet(vector<int>& nums) {
        if(lis(nums)>=3) return true;
        return false;
    }
};