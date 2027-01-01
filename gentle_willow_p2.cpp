#include "gentle_willow_ops.h"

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
