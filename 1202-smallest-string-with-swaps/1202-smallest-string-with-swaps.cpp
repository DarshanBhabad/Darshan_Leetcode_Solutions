class Solution {
public:
//can also use union find
//TC Total TC: \(O(V+E+Vlog V))
//sc :\(O(V+E)),
void DFS(int i,int n, vector<vector<int>>&G,vector<bool>&visited,vector<int>&ci,string &temp,string &s){
    if(!visited[i]){
           visited[i]=true;
           ci.push_back(i);
           temp+=s[i];
    }
    for(int neigh:G[i]){
        if(!visited[neigh])DFS(neigh,n,G,visited,ci,temp,s);
    }
return;
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
          //condifering thse problem as graph problem 
          // to get the lexographically smallest we sort the each connected component of graph to get final smalles 
          // as in all connected componets suppose [[0,3],[1,2],[0,2]]  and "dcab"  all these letters can be swapped at any posistion as they are forming connected graph

          //treating pairs as edges lets build a graph 
   int n=s.size();
          vector<bool>visited(n,false);

          //build undirected  graph 
          vector<vector<int>>G(n);
          for(auto &p:pairs){
            G[p[0]].push_back(p[1]);
            G[p[1]].push_back(p[0]);
          }
        //   string ans(n); - wrng
        string ans(n, ' ');
//component indexes
//pairs as edges and indices as vertices
          //explore each connected components 
          for(int i=0;i<n;i++){
            string p="";
               if(!visited[i]){
                vector<int>ci;
                string temp="";
                DFS(i,n,G,visited,ci,temp,s);
                sort(temp.begin(),temp.end());
                int j=0;
                sort(ci.begin(),ci.end());
                for(int i:ci){
                    ans[i]=temp[j];
                    j++;
                }

               } 
          }
return ans;
    }
};