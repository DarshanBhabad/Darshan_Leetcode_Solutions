class Solution {
public:

 vector<int> path;

    void DFS(int node, unordered_map<int, vector<int>>& G) {

        while(!G[node].empty()) {

            int next = G[node].back();
            G[node].pop_back();

            DFS(next, G);
        }

        path.push_back(node);
        return ;
    }


    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        //we can't sort as it isnt necesaary that start<=end for pair

        //consider these as directed grapgh 
        //there has to be a component(starting pnt ) which connect all vertices 
        //as there given there has to have the valid sequence 
        // so we will get the order 
       
        //pairs will act as edges 
        // find an eulerian path of tehse graph 

//         For a directed Eulerian path, there are two possibilities:
// - Starting vertex: outdegree - indegree = 1
// - Ending vertex: indegree - outdegree = 1
// - Every other vertex: indegree == outdegre

//number of outgoing and incoming edges   0->1->2->3   0 = out=1 in=0 and 3 o=0 in=1

unordered_map<int,int> indegree, outdegree;
for(auto &p : pairs) {
    outdegree[p[0]]++;
    indegree[p[1]]++;
}
//find start vertex
int start = pairs[0][0]; //= [[1,2],[1,3],[2,1]]  intghese case it will be always 1st pair

for(auto &p : pairs) {
    if(outdegree[p[0]] - indegree[p[0]] == 1) {
        start = p[0];
        break;
    }
}

//Apply Hierholzer's Algorithm

//when you have random vertices you can use vector so use map 
// build map 
unordered_map<int, vector<int>> G;

for(auto &p : pairs) {
    G[p[0]].push_back(p[1]);
}


        // Find Eulerian path
        // We add vertices to our answer only after exhausting all their outgoing edges.
        DFS(start, G);

        reverse(path.begin(), path.end());

        // Convert vertex path into edge pairs
        vector<vector<int>> ans;

        for(int i = 1; i < path.size(); i++) {
            ans.push_back({path[i-1], path[i]});
        }

        return ans;
    }
};