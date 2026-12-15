class Solution {
public:
void dfs(int i,int j,vector<vector<int>>& grid1,vector<vector<int>>& grid2,int m,int n,bool& t){
    if(grid1[i][j]!=1) t=false; //imp 
//DFS on grid 2
    grid2[i][j]=0; //mark visited
    int row[]={1,-1,0,0};
    int col[]={0,0,1,-1}; //4-directional neighbours
    for(int p=0;p<4;p++){
        int nr=i+row[p];
        int nc=j+col[p];
        if(nr<m && nc<n && nr>=0 && nc>=0 && grid2[nr][nc]==1 ) dfs(nr,nc,grid1,grid2,m,n,t);
    }

    return;
}
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        //for grid 2's all 1's that is island there should be land in grid 1
        // so run dfs for grid 2 and check if anywhere threre is 0 in grid 1 its not sub island;
        //use boolean flag as even though if its noyt subisland we have to traverse hois all cellls 
     int m=grid2.size();
     int n=grid2[0].size();
     int ans=0;
     for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid2[i][j]==1){
                    //as we are travelling from top to bottom row wise the topmost corner will be these i,j only 
                    bool t=true;
                    dfs(i,j,grid1,grid2,m,n,t);
                    if(t) ans++;
                }
            }
        }
        return ans;
    }
};