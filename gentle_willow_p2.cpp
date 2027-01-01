#include "gentle_willow_ops.h"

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
