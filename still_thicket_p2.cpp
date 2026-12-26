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
