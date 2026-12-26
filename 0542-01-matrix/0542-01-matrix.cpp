class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        queue<pair<int,int>>q;
        vector<vector<int>> ans(n,vector<int>(m,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    ans[i][j]=0;
                    q.push({i,j});
                }
            }
        }
        int dr[4]={0,1,0,-1};
        int dc[4]={1,0,-1,0};
        while(!q.empty()){
            auto p=q.front();
            q.pop();
            int x=p.first;
            int y=p.second;
            for(int i=0;i<4;i++){
                int nr=x+dr[i];
                int nc=y+dc[i];
                 if(nr >= 0 && nc >= 0 && nr < n && nc < m &&
                   ans[nr][nc] == -1){
                     ans[nr][nc] = ans[x][y] + 1;
                    q.push({nr,nc});
                   }
            }
        }
        return ans;
    }
};