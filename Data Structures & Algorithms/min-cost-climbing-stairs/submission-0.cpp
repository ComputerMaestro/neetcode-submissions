class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int dp2back = cost[0], dp1back = cost[1], dp = 0;
        for(int i = 2; i < cost.size(); i++) {
            dp = min(dp1back, dp2back) + cost[i];
            dp2back = dp1back;
            dp1back = dp;
        }
        return min(dp1back, dp2back);
    }
};
