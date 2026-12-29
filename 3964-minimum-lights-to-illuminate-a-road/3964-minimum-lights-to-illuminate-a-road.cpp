class Solution {
public:
    int minLights(vector<int>& lights) {
        // lights adjacent when additional install
        //  previous  bulbs will lighten v range to left and right
        int n = lights.size();
        // we will first mark ranges
        vector<int> vis(n, 0);
        // for (int i = 0; i < n; i++) {
        //     if (lights[i] > 0) {
        //         int v = lights[i];

        //         int left = max(0, i - v);
        //         int right = min(n - 1, i + v);

        //         for (int j = left; j <= right; j++) {
        //             vis[j] = 1;
        //         }
        //     }
        // }

//for optimizing the loop we will use difference array and prefix sum(running sum) and instaed of marjing every element betn left to right we will set the boundries 
//lights = {0, 0, 2, 0, 0, 0, 0};  range of 2 with 1 & -1 
// 1 0 0 0 0 -1 0 0

// we will use diff(n+1) as we need rage left to right inclusive so for right we need to set diff[right+1]--
// for last index n-1  if its illuminated we need to set n+1 size diff array 
// as it undex right+1 sum=0 so we dont set we set at right only not right +1
vector<int>diff(n+1,0); // craetes array of index max n  we nned taht as our right ca be n-1
for(int i = 0; i < n; i++) {
    if (lights[i] > 0) {
        int v = lights[i];

        int left = max(0, i - v);
        int right = min(n - 1, i + v);

        diff[left]++; //1
        diff[right + 1]--; //-1
    }
}

    int sum = 0;

for(int i = 0; i < n; i++) {
    sum += diff[i];

    if (sum > 0) {
        vis[i] = 1;
    }
}

        // greedy => aditional -> they have range 1 only  -1 +1
        //  we try to keep them as right as possible
        int ans = 0;
        // if is 0 then it neighbours for sure to be have no lights as if they
        // have they owould have illuminated i so try to place bulb at i+1 for
        // last position place at i so max(i+1,n-1)

        // for(int i = 0; i < n; i++) {

        //     if (vis[i] == 0) {

        //         ans++;

        //         int pos = min(i + 1, n - 1);

        //         for(int j = max(0, pos - 1); j <= min(n - 1, pos + 1); j++) {
        //             vis[j] = 1;
        //         }
        //     }
    //}
        //after placing bulb at i+1 we olny need to skip i,i+1, i+2
        for(int i = 0; i < n; i++) {

    if (vis[i] == 0) {

        ans++;

        int pos = min(i + 1, n - 1); // position to install bulb 

        i = min(n - 1, pos + 1); // take i to  pos+1 
        //again for loops ++
    }
}
        
        return ans;
    }
};