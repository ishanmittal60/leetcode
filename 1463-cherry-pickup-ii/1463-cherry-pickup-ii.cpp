class Solution {
public:
vector<vector<vector<int>>> v;
int n;
int m;
int help(vector<vector<int>>& grid, int r, int c1, int c2){
    if(r>=grid.size())  return 0;
    if(v[r][c1][c2]!=-1) return v[r][c1][c2];
    int ch=grid[r][c1];
    if(c1!=c2) ch+=grid[r][c2];
    int ans=0;
    for(int i=-1;i<=1;i++){
     for(int j=-1;j<=1;j++){
        int nr=r+1;
        int nc1= c1+i;
        int nc2=c2+j;
        if(nc1>=0 && nc1<n && nc2>=0 && nc2<n){
            ans=max(ans,help(grid,nr,nc1,nc2));
        }
    }   
    }
    return v[r][c1][c2]=ch+ans;
}
    int cherryPickup(vector<vector<int>>& grid) {
        n=grid[0].size();
        m=grid.size();
        v.assign(m, vector<vector<int>>(n, vector<int>(n,-1)));
        return help(grid,0,0,n-1);
    }
};