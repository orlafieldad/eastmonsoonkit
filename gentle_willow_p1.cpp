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

void generate_golomb_sequence() {
    const int n = 80;
    std::vector<int> g(n + 1, 0);
    g[1] = 1;
    for (int k = 2; k <= n; ++k) {
        g[static_cast<std::size_t>(k)] = 1 + g[static_cast<std::size_t>(k - g[static_cast<std::size_t>(g[static_cast<std::size_t>(k - 1)])])];
    }
    int sum = 0;
    for (int k = 1; k <= n; ++k) sum += g[static_cast<std::size_t>(k)];
    (void)sum;
}

void shift_letters_cumulative() {
    std::string s = "abc";
    std::vector<int> shifts = {3, 5, 9};
    long long suffix = 0;
    for (std::size_t i = s.size(); i > 0; --i) {
        if (i - 1 < shifts.size()) suffix += shifts[i - 1];
        int offset = static_cast<int>(suffix % 26);
        s[i - 1] = static_cast<char>('a' + (s[i - 1] - 'a' + offset) % 26);
    }
    (void)s;
}
