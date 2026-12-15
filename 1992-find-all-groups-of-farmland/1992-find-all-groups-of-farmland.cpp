class Solution {
public:
    void dfs(int i , int j , vector<vector<int>>&visited,int &a,int &b ,int &c,int &d,int n,int m,vector<vector<int>>&land){
       c= max(c,i);
       d=max(d,j);
      int dr[] = {-1, 1, 0, 0}; // up, down
       int dc[] = { 0, 0,-1, 1}; // left, right

        for (int k = 0; k < 4; ++k) {
              int nr = i + dr[k];
               int nc = j + dc[k];
              if (nr >= 0 && nr < n && nc >= 0 && nc < m && visited[nr][nc]==0 && land[nr][nc]==1) {
                   visited[nr][nc]=1;
                   dfs(nr,nc,visited,a,b,c,d,n,m,land);
              }
         }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
       int n = land.size();
       int m = land[0].size();
       vector<vector<int>>visited(n,vector<int>(m,0));
       vector<vector<int>>ans;
       for(int i=0 ;i< n;i++){
          for(int j =0; j< m;j++){
            if(land[i][j] ==1 && visited[i][j]==0){
                visited[i][j]=1;
                vector<int>temp;
                int a= i , b=j;
                int c =i, d =j;
                dfs(i,j,visited,a,b,c,d,n,m,land);
                ans.push_back({a,b,c,d});
            }
          }
       }
       return ans; 
    }
};