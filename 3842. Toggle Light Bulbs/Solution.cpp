class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> f(101, 0);
        vector<int> res;
        for (int i = 0; i < bulbs.size(); i++)
            f[bulbs[i]] ^= 1;
        for (int i = 1; i <= 100; i++) {
            if (f[i] == 1)
                res.push_back(i);
        }
        return res;
    }
};
