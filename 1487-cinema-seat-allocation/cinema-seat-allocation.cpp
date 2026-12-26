class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, int> mp;

        for (auto &seat : reservedSeats) {
            mp[seat[0]] |= (1 << seat[1]);
        }

        int ans = (n - mp.size()) * 2;

        for (auto &it : mp) {
            int mask = it.second;

            bool left = !(mask & (0b1111 << 2));
            bool middle = !(mask & (0b1111 << 4));
            bool right = !(mask & (0b1111 << 6));

            if (left && right) {
                ans += 2;
            }
            else if (left || middle || right) {
                ans += 1;
            }
        }

        return ans;
    }
};