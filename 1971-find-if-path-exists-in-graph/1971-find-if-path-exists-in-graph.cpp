class Solution {
public:

bool dfs(int s, vector<vector<int>>&G, int d,vector<bool>&vis){
    if(s==d) return true;
    vis[s]=true;
    for(auto &n:G[s]){
        if(!vis[n]){
            if(dfs(n,G,d,vis)) return true;
        }
    }
return false;
}
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        
        //craete adjacency list first 
        // use DFS 
        vector<vector<int>>G(n);
        for(auto &e:edges){
            G[e[0]].push_back(e[1]);
            G[e[1]].push_back(e[0]);
        }
vector<bool>vis(n,false);
        return dfs(source,G,destination,vis);
    }
};