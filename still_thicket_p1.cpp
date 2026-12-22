#include "still_thicket.h"

void split_balanced_strings_count() {
    std::string s = "RLRRLLRLRL";
    int balance = 0, pieces = 0;
    for (char c : s) {
        balance += (c == 'R') ? 1 : -1;
        if (balance == 0) ++pieces;
    }
    (void)pieces;
}

void find_longest_increasing_run() {
    std::vector<int> seq = {1, 2, 5, 3, 4, 6, 7, 8, 2, 9};
    int current = 1, longest = 1;
    for (std::size_t i = 1; i < seq.size(); ++i) {
        current = seq[i] > seq[i - 1] ? current + 1 : 1;
        longest = current > longest ? current : longest;
    }
    (void)longest;
}
