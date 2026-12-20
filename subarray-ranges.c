#include <vector>

class Solution {
public:
    long long subArrayRanges(std::vector<int>& nums) {
        int n = static_cast<int>(nums.size());

        auto sumSubarrayMax = [&]() -> long long {
            long long total = 0;
            std::vector<int> stack;  // Monotonically decreasing stack of indices
            stack.reserve(n);

            for (int r = 0; r <= n; ++r) {
                while (!stack.empty() && (r == n || nums[stack.back()] <= nums[r])) {
                    int mid = stack.back();
                    stack.pop_back();
                    int l = stack.empty() ? -1 : stack.back();
                    total += static_cast<long long>(nums[mid]) * (mid - l) * (r - mid);
                }
                stack.push_back(r);
            }
            return total;
        };

        auto sumSubarrayMin = [&]() -> long long {
            long long total = 0;
            std::vector<int> stack;  // Monotonically increasing stack of indices
            stack.reserve(n);

            for (int r = 0; r <= n; ++r) {
                while (!stack.empty() && (r == n || nums[stack.back()] >= nums[r])) {
                    int mid = stack.back();
                    stack.pop_back();
                    int l = stack.empty() ? -1 : stack.back();
                    total += static_cast<long long>(nums[mid]) * (mid - l) * (r - mid);
                }
                stack.push_back(r);
            }
            return total;
        };

        return sumSubarrayMax() - sumSubarrayMin();
    }
};
