#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        int ans = 0;

        // 1. Pyramidal plots (apex at top, DP bottom-up)
        vector<vector<int>> pyr(m, vector<int>(n, 0));
        for (int r = m - 1; r >= 0; --r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) continue;
                if (r + 1 < m && c - 1 >= 0 && c + 1 < n) {
                    pyr[r][c] = 1 + min({pyr[r + 1][c - 1], pyr[r + 1][c], pyr[r + 1][c + 1]});
                } else {
                    pyr[r][c] = 1;
                }
                if (pyr[r][c] > 1) {
                    ans += pyr[r][c] - 1;
                }
            }
        }

        // 2. Inverse pyramidal plots (apex at bottom, DP top-down)
        vector<vector<int>> inv(m, vector<int>(n, 0));
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) continue;
                if (r - 1 >= 0 && c - 1 >= 0 && c + 1 < n) {
                    inv[r][c] = 1 + min({inv[r - 1][c - 1], inv[r - 1][c], inv[r - 1][c + 1]});
                } else {
                    inv[r][c] = 1;
                }
                if (inv[r][c] > 1) {
                    ans += inv[r][c] - 1;
                }
            }
        }

        return ans;
    }
};
