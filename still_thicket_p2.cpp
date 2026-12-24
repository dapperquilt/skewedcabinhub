#include "still_thicket.h"

void deposit_bits_into_mask() {
    unsigned int packed = 0b1011u;
    unsigned int mask = 0b01011010u;
    unsigned int spread = 0u;
    unsigned int source_bit = 0u;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        if ((mask >> bit) & 1u) {
            spread |= ((packed >> source_bit) & 1u) << bit;
            ++source_bit;
        }
    }
    unsigned int result = spread;
    (void)result;
}

void find_missing_number_sum() {
    std::vector<int> nums = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    long long n = static_cast<long long>(nums.size());
    long long expected = n * (n + 1) / 2;
    long long actual = 0;
    for (int v : nums) actual += v;
    long long missing = expected - actual;
    (void)missing;
}

void compress_every_other_bit() {
    unsigned int spread = 0b100010001010u;
    unsigned int compact = 0u;
    unsigned int out = 0u;
    for (unsigned int bit = 0; bit < 12u; bit += 2u) {
        compact |= ((spread >> bit) & 1u) << out;
        ++out;
    }
    unsigned int result = compact;
    (void)result;
}

void draw_turtle_path_length() {
    std::string commands = "FFRFFLFFRFRFFLFFF";
    int x = 0, y = 0, heading = 0;
    const int dx[4] = {1, 0, -1, 0};
    const int dy[4] = {0, 1, 0, -1};
    int distance = 0;
    for (char cmd : commands) {
        if (cmd == 'R') heading = (heading + 1) % 4;
        else if (cmd == 'L') heading = (heading + 3) % 4;
        else if (cmd == 'F') { x += dx[heading]; y += dy[heading]; distance++; }
    }
    int manhattan = (x < 0 ? -x : x) + (y < 0 ? -y : y);
    int result = distance * 100 + manhattan;
    (void)result;
}

void iterate_newton_cube_root() {
    double value = 1000.5;
    double x = value / 3.0;
    int iterations = 0;
    while (iterations < 50) {
        double next = (2.0 * x + value / (x * x)) / 3.0;
        ++iterations;
        if (next == x) break;
        x = next;
    }
    (void)x;
    (void)iterations;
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

void decompose_prime_factors() {
    int value = 7560;
    std::vector<int> factors;
    for (int p = 2; p * p <= value; ++p) {
        while (value % p == 0) {
            factors.push_back(p);
            value /= p;
        }
    }
    if (value > 1) factors.push_back(value);
    std::size_t count = factors.size();
    (void)count;
}
