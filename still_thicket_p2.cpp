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

void build_adjugate_two_by_two() {
    long long a = 4, b = 7, c = 2, d = 6;
    long long det = a * d - b * c;
    long long adj[2][2] = {{d, -b}, {-c, a}};
    long long identity_check = a * adj[0][0] + b * adj[1][0];
    long long off_check = a * adj[0][1] + b * adj[1][1];
    long long result = (identity_check == det && off_check == 0) ? det : -1;
    (void)result;
}
