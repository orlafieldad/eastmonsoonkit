#include "gentle_willow_ops.h"

void count_taxicab_circle_points() {
    int radius = 5;
    int count = 0;
    for (int x = -radius; x <= radius; ++x) {
        for (int y = -radius; y <= radius; ++y) {
            int ax = x < 0 ? -x : x;
            int ay = y < 0 ? -y : y;
            if (ax + ay == radius) {
                ++count;
            }
        }
    }
    int result = count;
    (void)result;
}

void find_min_subarray_sum() {
    std::vector<int> nums = {3, -4, 2, -3, -1, 7, -5};
    int ending_here = nums[0], minimum = nums[0];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        ending_here = nums[i] < ending_here + nums[i] ? nums[i] : ending_here + nums[i];
        if (ending_here < minimum) minimum = ending_here;
    }
    (void)minimum;
}
