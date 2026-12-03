class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        //each city have 3 options if its valid or satisfies condition i.e either digital board 
        // normal board // no board

        int n = positions.size();

        vector<long long> normal(n, 0);
        vector<long long> digital(n, 0);
        vector<long long> used(n, 0);

        // Prefix maximums
        vector<long long> pnormal(n + 1, 0);
        vector<long long> pdigital(n + 1, 0);
        vector<long long> pused(n + 1, 0);

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            // Previous cities at least gap apart
            int x = upper_bound(
                positions.begin(),
                positions.begin() + i,
                positions[i] - gap
            ) - positions.begin();

            // Previous cities at least 2*gap apart
            int y = upper_bound(
                positions.begin(),
                positions.begin() + i,
                positions[i] - 2LL * gap
            ) - positions.begin();

            // 1. Normal billboard, digital not used
            normal[i] = revenue[i] + pnormal[x];

            // 2. Digital billboard
            digital[i] = 1LL * boost * revenue[i] + pnormal[y];

            // 3. Normal billboard, digital already used
            used[i] = revenue[i] + max(
                pdigital[y],
                pused[x]
            );

            ans = max({ans, normal[i], digital[i], used[i]});

            // Update prefix maximums
            pnormal[i + 1] = max(pnormal[i], normal[i]);
            pdigital[i + 1] = max(pdigital[i], digital[i]);
            pused[i + 1] = max(pused[i], used[i]);
        }

        return ans;
    }
};