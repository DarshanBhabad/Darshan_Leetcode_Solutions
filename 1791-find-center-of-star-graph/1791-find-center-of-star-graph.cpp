class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // as it is a star graph tehre has to be common node betn every edge 
        // center node has n-1 neighbours 
//         int n=edges.size();
//         //tehre will be n-1 edges in edges and we want the the graph from 1,2,3,4  from idex 1
// vector<int>G(n+2,0);
//         for(auto &e:edges){
//             G[e[0]]++;
//             G[e[1]]++;
//         }
        
//         for(int i=1;i<=n+1;i++){
//             if(G[i]==n) return i;
//         }


// return 0;

//just find teh common node 
 if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        return edges[0][1];
    }
};