#include <string>
#include <vector>

class Solution {
public:
    bool isPrefixString(std::string s, std::vector<std::string>& words) {
        int idx = 0;
        int n = static_cast<int>(s.size());

        for (const auto& word : words) {
            for (char c : word) {
                if (idx == n || s[idx] != c) {
                    return false;
                }
                ++idx;
            }
            if (idx == n) {
                return true;
            }
        }
        return false;
    }
};
