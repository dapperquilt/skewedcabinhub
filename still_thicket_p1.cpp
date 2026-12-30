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

void detect_binary_palindrome() {
    unsigned int value = 0b101101101u;
    unsigned int reversed = 0, width = 0;
    for (unsigned int t = value; t > 0; t >>= 1) {
        reversed = (reversed << 1) | (t & 1u);
        ++width;
    }
    bool same = reversed == value && width <= 32;
    (void)same;
}

void hamming_distance_strings() {
    std::string x = "karolin", y = "kathrin";
    int distance = -1;
    if (x.size() == y.size()) {
        distance = 0;
        for (std::size_t i = 0; i < x.size(); ++i)
            if (x[i] != y[i]) ++distance;
    }
    double similarity = distance >= 0 && !x.empty() ? 1.0 - static_cast<double>(distance) / static_cast<double>(x.size()) : 0.0;
    (void)distance;
    (void)similarity;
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

void implement_stack_with_queue() {
    std::vector<int> queue;
    std::vector<int> popped;
    std::vector<int> values = {7, 1, 4, 8, 2};
    for (int v : values) {
        queue.push_back(v);
        for (std::size_t rot = 1; rot < queue.size(); ++rot) {
            queue.push_back(queue.front());
            queue.erase(queue.begin());
        }
    }
    while (!queue.empty()) {
        popped.push_back(queue.front());
        queue.erase(queue.begin());
    }
    int result = 0;
    for (std::size_t i = 0; i < popped.size(); ++i) result += popped[i] * static_cast<int>(i + 1);
    (void)result;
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
