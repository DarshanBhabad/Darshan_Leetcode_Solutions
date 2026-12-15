class Solution {
public:
void dfs(int i,int j,vector<vector<int>>& land,int m,int n,int &k,int &l){
    land[i][j]=0; //mark visited
    k=max(k,i);
    l=max(l,j);
    int row[]={1,-1,0,0};
    int col[]={0,0,1,-1}; //4-directional neighbours
    for(int p=0;p<4;p++){
        int nr=i+row[p];
        int nc=j+col[p];
        if(nr<m && nc<n && nr>=0 && nc>=0 && land[nr][nc]==1 ) dfs(nr,nc,land,m,n,k,l);
    }

    return;
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        //DFS to find group
        vector<vector<int>>ans;
        //we will mark visited by making cells 0;
        int m=land.size();
        int n=land[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    //as we are travelling from top to bottom row wise the topmost corner will be these i,j only 
                   int k=i;
                   int l=j;
                    dfs(i,j,land,m,n,k,l);
                    ans.push_back({i,j,k,l});
                }
            }
        }
        return ans;
    }
};