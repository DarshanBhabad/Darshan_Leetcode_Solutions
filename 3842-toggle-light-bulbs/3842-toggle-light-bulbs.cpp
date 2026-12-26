class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        vector<int>ans(100,0);
        for(int i=0;i<bulbs.size();i++){
                ans[bulbs[i]-1]^=1;//change status of bulb;
        }
        vector<int>a;
        for(int i=0;i<100;i++){
            if(ans[i]==1)a.push_back(i+1);
        }
        return a;

    }
};