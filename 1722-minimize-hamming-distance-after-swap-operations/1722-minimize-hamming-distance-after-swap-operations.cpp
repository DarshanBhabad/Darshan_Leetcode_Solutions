class Solution {
public:
void DFS(int i,vector<vector<int>>&G,vector<int>&temp,vector<bool>&v){
    v[i]=true;
    temp.push_back(i);
    for(auto &n:G[i]){
        if(!v[n])DFS(n,G,temp,v);
    }
    return;
}
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        //same as smallest string with swaps(1202)
        // ust for each component we know we can replace and make anuy  sequenece out of them 
        // for min hamming distance no of pos where ele are diff 
        // if all elemnets are sam ethen 0 are source compoenet can arranged to match respective  target positions 
        //IMP
        // so only if for that components target position lement difference or is not even in src compenets then p=onoy count it
    
    //BUILD graph -> undirecetd -> both can be swapped
    int n=source.size();
   int ans=0;
    vector<vector<int>>G(n);
    for(auto &e:allowedSwaps){
        G[e[0]].push_back(e[1]);
        G[e[1]].push_back(e[0]);

    }
    //indices as vertices 
vector<bool>v(n,false);
    for(int i=0;i<n;i++){
             if(!v[i]){
                unordered_map<int,int> mp;// as there can be multiple freq of same ele 1223
                vector<int>temp; //to store ijdces of current component
                DFS(i,G,temp,v); //O(V+E)
                // Count source frequencies
                for(auto idx : temp) {
                    mp[source[idx]]++;
                }

                // Match target elements
                for(auto idx : temp) {
                    if(mp[target[idx]] > 0) { //present
                        mp[target[idx]]--;
                    }
                    else {
                        ans++;
                    }
                }

             }
    }
return ans;
    }
};