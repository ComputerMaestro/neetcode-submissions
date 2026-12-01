class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res(n+1, 0);
        for (int i = 0; i <= n; i++) {
            int c = i;
            while(c > 0) {
                res[i] += (c & 1);
                c >>= 1;
            }
        }
        return res;
    }
};
