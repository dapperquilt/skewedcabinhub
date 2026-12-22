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
