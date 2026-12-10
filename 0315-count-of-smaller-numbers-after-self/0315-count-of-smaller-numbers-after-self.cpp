class Solution {
public:
vector<int>ans;
void merge(vector<pair<int,int>>&arr,int l, int mid,int h){
     vector<pair<int,int>> temp;
     int i=l;
     int j=mid+1;
     int cnt=0;
     while(i<=mid && j<=h){
        if(arr[j].first<arr[i].first){
            temp.push_back(arr[j]);
            cnt++;
            j++;
        }
        else{
            ans[arr[i].second]+=cnt;
                temp.push_back(arr[i]);
                i++;
        }
     }
     while(i<=mid){
        ans[arr[i].second]+=cnt;
        temp.push_back(arr[i]);
        i++;
     }
     while(j<=h){
        temp.push_back(arr[j]);
        j++;
     }
     for(int k=0;k<temp.size();k++){
        arr[l+k]=temp[k];
     }
}
void mergesort( vector<pair<int,int>>&arr,int l,int h){
    if(l>=h) return;
    int mid=l+(h-l)/2;
    mergesort(arr,l,mid);
    mergesort(arr,mid+1,h);
    merge(arr,l,mid,h);
}
    vector<int> countSmaller(vector<int>& nums) {
        int n=nums.size();
        ans.assign(n,0);
        
        vector<pair<int,int>>arr;
        for(int i=0;i<n;i++){
            arr.push_back({nums[i],i});
        }
        mergesort(arr,0,n-1);
        return ans;
    }
};