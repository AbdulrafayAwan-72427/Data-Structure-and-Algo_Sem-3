#include <deque>
#include <vector>

class Solution {
public:
    std::vector<int> maxSlidingWindow(std::vector<int>& nums, int k) {
        std::deque<int> candidates;
        std::vector<int> result;
        const int size = static_cast<int>(nums.size());

        for (int i = 0; i < size; ++i) {
            while (!candidates.empty() && candidates.front() <= i - k) {
                candidates.pop_front();
            }

            while (!candidates.empty() && nums[candidates.back()] <= nums[i]) {
                candidates.pop_back();
            }

            candidates.push_back(i);

            if (i >= k - 1) {
                result.push_back(nums[candidates.front()]);
            }
        }

        return result;
    }
};