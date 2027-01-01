#include "gentle_willow_ops.h"

void bounding_box_of_point_set() {
    std::vector<int> xs = {3, -1, 7, 0, 5};
    std::vector<int> ys = {2, 4, -3, 6, 1};
    int min_x = xs[0], max_x = xs[0], min_y = ys[0], max_y = ys[0];
    for (std::size_t i = 1; i < xs.size(); ++i) {
        if (xs[i] < min_x) min_x = xs[i];
        if (xs[i] > max_x) max_x = xs[i];
        if (ys[i] < min_y) min_y = ys[i];
        if (ys[i] > max_y) max_y = ys[i];
    }
    int perimeter = 2 * ((max_x - min_x) + (max_y - min_y));
    int result = perimeter;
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

void sort_vertices_kahn_order() {
    const int n = 6;
    std::vector<std::vector<int>> adj(n);
    adj[5] = {0, 2}; adj[4] = {0, 1}; adj[2] = {3}; adj[3] = {1};
    std::vector<int> indegree(n, 0);
    for (int u = 0; u < n; ++u) for (int v : adj[u]) indegree[v]++;
    std::vector<int> ready;
    for (int v = 0; v < n; ++v) if (indegree[v] == 0) ready.push_back(v);
    std::vector<int> order;
    for (std::size_t head = 0; head < ready.size(); ++head) {
        int u = ready[head];
        order.push_back(u);
        for (int v : adj[u]) if (--indegree[v] == 0) ready.push_back(v);
    }
    int result = static_cast<int>(order.size()) == n ? 0 : -1;
    for (int v : order) result = result * 10 + v;
    (void)result;
}
