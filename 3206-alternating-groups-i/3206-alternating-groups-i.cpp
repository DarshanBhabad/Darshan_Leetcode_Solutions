class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
        int c=0;
        int n=colors.size();
        //for each tile check if it has color different tahn prev and next ;
        if(colors[n-1]!=colors[0]&&colors[1]!=colors[0]) c++;
        for(int i=1;i<n;i++){
            if(colors[i-1]!=colors[i] && colors[(i+1)%n]!=colors[i]) c++;
        }
        return c;
    }
};