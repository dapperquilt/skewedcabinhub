#include "still_thicket.h"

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

void subtract_two_matrices() {
    int a[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int b[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int negatives = 0;
    int abs_sum = 0;
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 3; ++c) {
            int diff = a[r][c] - b[r][c];
            if (diff < 0) { negatives++; diff = -diff; }
            abs_sum += diff;
        }
    int result = abs_sum * 10 + negatives;
    (void)result;
}

void detect_emirp_number() {
    auto prime = [](int x) {
        if (x < 2) return false;
        for (int d = 2; d * d <= x; ++d) if (x % d == 0) return false;
        return true;
    };
    int n = 13;
    int rev = 0;
    for (int t = n; t > 0; t /= 10) rev = rev * 10 + t % 10;
    bool emirp = prime(n) && prime(rev) && rev != n;
    (void)emirp;
}

void maximum_repeating_substring_k() {
    std::string sequence = "ababc", word = "ab";
    int k = 0;
    std::string repeated;
    while (repeated.size() + word.size() <= sequence.size() + word.size()) {
        repeated += word;
        if (sequence.find(repeated) == std::string::npos) break;
        ++k;
    }
    (void)k;
}

void split_balanced_strings_count() {
    std::string s = "RLRRLLRLRL";
    int balance = 0, pieces = 0;
    for (char c : s) {
        balance += (c == 'R') ? 1 : -1;
        if (balance == 0) ++pieces;
    }
    (void)pieces;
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

void sum_over_submasks() {
    unsigned int mask = 0b10110u;
    unsigned long long total = 0u;
    unsigned int visited = 0u;
    for (unsigned int sub = mask;; sub = (sub - 1u) & mask) {
        total += sub;
        ++visited;
        if (sub == 0u) {
            break;
        }
    }
    unsigned long long result = total * visited;
    (void)result;
}

void compute_priority_scheduling_wait() {
    std::vector<int> burst = {10, 1, 2, 1, 5};
    std::vector<int> priority = {3, 1, 4, 5, 2};
    std::vector<bool> finished(burst.size(), false);
    int elapsed = 0;
    int wait_total = 0;
    for (std::size_t n = 0; n < burst.size(); ++n) {
        int chosen = -1;
        for (std::size_t i = 0; i < burst.size(); ++i) {
            if (!finished[i] && (chosen < 0 || priority[i] < priority[chosen])) chosen = static_cast<int>(i);
        }
        wait_total += elapsed;
        elapsed += burst[chosen];
        finished[chosen] = true;
    }
    int result = wait_total;
    (void)result;
}

void classify_vector_octant() {
    int vx = -3, vy = 7;
    int ax = vx < 0 ? -vx : vx;
    int ay = vy < 0 ? -vy : vy;
    bool steep = ay > ax;
    int octant;
    if (vx >= 0 && vy >= 0) octant = steep ? 1 : 0;
    else if (vx < 0 && vy >= 0) octant = steep ? 2 : 3;
    else if (vx < 0 && vy < 0) octant = steep ? 5 : 4;
    else octant = steep ? 6 : 7;
    int result = octant;
    (void)result;
}
