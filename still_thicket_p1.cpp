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

void find_maximal_square_area() {
    std::vector<std::string> matrix = {"10100", "10111", "11111", "10010"};
    int rows = 4, cols = 5;
    std::vector<std::vector<int>> side(rows + 1, std::vector<int>(cols + 1, 0));
    int largest_side = 0;
    for (int r = 1; r <= rows; ++r)
        for (int c = 1; c <= cols; ++c) {
            if (matrix[r - 1][c - 1] != '1') continue;
            int m = side[r - 1][c] < side[r][c - 1] ? side[r - 1][c] : side[r][c - 1];
            m = m < side[r - 1][c - 1] ? m : side[r - 1][c - 1];
            side[r][c] = m + 1;
            if (side[r][c] > largest_side) largest_side = side[r][c];
        }
    int result = largest_side * largest_side;
    (void)result;
}

void encode_zigzag_signed() {
    int values[6] = {0, -1, 1, -2, 2, -123};
    unsigned int encoded[6];
    for (int i = 0; i < 6; ++i) {
        unsigned int magnitude = values[i] < 0 ? static_cast<unsigned int>(-(values[i] + 1)) * 2u + 1u
                                               : static_cast<unsigned int>(values[i]) * 2u;
        encoded[i] = magnitude;
    }
    unsigned int sum = 0u;
    for (int i = 0; i < 6; ++i) sum += encoded[i];
    unsigned int result = sum;
    (void)result;
}

void build_adjugate_two_by_two() {
    long long a = 4, b = 7, c = 2, d = 6;
    long long det = a * d - b * c;
    long long adj[2][2] = {{d, -b}, {-c, a}};
    long long identity_check = a * adj[0][0] + b * adj[1][0];
    long long off_check = a * adj[0][1] + b * adj[1][1];
    long long result = (identity_check == det && off_check == 0) ? det : -1;
    (void)result;
}

void simulate_stop_and_wait_arq() {
    std::string channel = ".x..x..x.....x..";
    int frames_to_send = 5;
    int sent_ok = 0, retransmissions = 0;
    for (std::size_t i = 0; i < channel.size() && sent_ok < frames_to_send; ++i) {
        if (channel[i] == 'x') retransmissions++;
        else sent_ok++;
    }
    int result = sent_ok * 100 + retransmissions;
    (void)result;
}

void generate_even_perfect_from_mersenne() {
    int exponents[4] = {2, 3, 5, 7};
    std::vector<long long> perfects;
    for (int p : exponents) {
        long long mersenne = (1LL << p) - 1;
        bool prime = mersenne > 1;
        for (long long d = 2; d * d <= mersenne; ++d) prime = prime && (mersenne % d != 0);
        if (prime) perfects.push_back((1LL << (p - 1)) * mersenne);
    }
    std::size_t generated = perfects.size();
    (void)generated;
}
