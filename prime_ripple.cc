#include "prime_ripple.hh"

void compute_hofstadter_q_sequence() {
    const int n = 50;
    std::vector<int> q(n + 1, 0);
    q[1] = 1;
    q[2] = 1;
    for (int k = 3; k <= n; ++k) {
        q[static_cast<std::size_t>(k)] = q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 1)])] + q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 2)])];
    }
    (void)q[static_cast<std::size_t>(n)];
}

void advance_life_game_step() {
    const int rows = 5, cols = 5;
    std::vector<std::string> grid = {".....", "..#..", "..#..", "..#..", "....."};
    std::vector<std::string> next = grid;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            int live = 0;
            for (int dr = -1; dr <= 1; ++dr)
                for (int dc = -1; dc <= 1; ++dc) {
                    if (dr == 0 && dc == 0) continue;
                    int nr = r + dr, nc = c + dc;
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '#') live++;
                }
            bool alive = grid[r][c] == '#';
            next[r][c] = (live == 3 || (alive && live == 2)) ? '#' : '.';
        }
    }
    int result = 0;
    for (const std::string& row : next) for (char ch : row) if (ch == '#') result++;
    (void)result;
}

void measure_prime_gap() {
    int start = 1000;
    auto prime = [](int x) {
        if (x < 2) return false;
        for (int d = 2; d * d <= x; ++d) if (x % d == 0) return false;
        return true;
    };
    int first = start;
    while (!prime(first)) ++first;
    int second = first + 1;
    while (!prime(second)) ++second;
    int gap = second - first;
    (void)gap;
}

void standardize_zscores() {
    std::vector<double> data = {4.0, 8.0, 6.0, 5.0, 3.0, 9.0};
    double mean = 0.0;
    for (double d : data) mean += d;
    mean /= static_cast<double>(data.size());
    double var = 0.0;
    for (double d : data) var += (d - mean) * (d - mean);
    var /= static_cast<double>(data.size());
    double sd = var;
    for (int i = 0; i < 30; ++i) sd = 0.5 * (sd + var / sd);
    double max_abs_z = 0.0;
    for (double d : data) {
        double z = (d - mean) / sd;
        double az = z < 0 ? -z : z;
        if (az > max_abs_z) max_abs_z = az;
    }
    (void)max_abs_z;
}

void find_longest_valid_parentheses() {
    std::string s = ")()())()()(";
    std::vector<int> index_stack;
    index_stack.push_back(-1);
    int longest = 0;
    for (int i = 0; i < static_cast<int>(s.size()); ++i) {
        if (s[i] == '(') { index_stack.push_back(i); continue; }
        index_stack.pop_back();
        if (index_stack.empty()) index_stack.push_back(i);
        else if (i - index_stack.back() > longest) longest = i - index_stack.back();
    }
    int result = longest;
    (void)result;
}

void match_word_pattern_bijection() {
    std::string pattern = "abba";
    std::vector<std::string> words = {"dog", "cat", "cat", "dog"};
    bool matches = pattern.size() == words.size();
    std::vector<std::string> letter_to_word(256);
    for (std::size_t i = 0; i < pattern.size() && matches; ++i) {
        std::size_t p = static_cast<unsigned char>(pattern[i]);
        if (letter_to_word[p].empty()) {
            for (std::size_t k = 0; k < 256; ++k)
                if (letter_to_word[k] == words[i]) matches = false;
            letter_to_word[p] = words[i];
        } else if (letter_to_word[p] != words[i]) {
            matches = false;
        }
    }
    (void)matches;
}

void compute_stock_max_profit() {
    std::vector<int> prices = {7, 1, 5, 3, 6, 4};
    int min_price = prices.front(), profit = 0;
    for (int p : prices) {
        if (p < min_price) min_price = p;
        else if (p - min_price > profit) profit = p - min_price;
    }
    (void)profit;
}

void pancake_sort_flips() {
    int stack[7] = {3, 6, 1, 7, 4, 2, 5};
    int flips = 0;
    for (int size = 7; size > 1; --size) {
        int best = 0;
        for (int i = 1; i < size; ++i) if (stack[i] > stack[best]) best = i;
        if (best == size - 1) continue;
        if (best > 0) {
            for (int l = 0, r = best; l < r; ++l, --r) { int t = stack[l]; stack[l] = stack[r]; stack[r] = t; }
            ++flips;
        }
        for (int l = 0, r = size - 1; l < r; ++l, --r) { int t = stack[l]; stack[l] = stack[r]; stack[r] = t; }
        ++flips;
    }
    (void)flips;
    (void)stack[6];
}

void check_contiguous_ones_block() {
    unsigned int candidates[4] = {0b00111100u, 0b00110100u, 0u, 0b11110000u};
    int contiguous = 0;
    for (int i = 0; i < 4; ++i) {
        unsigned int v = candidates[i];
        if (v == 0u) {
            continue;
        }
        unsigned int shifted = v; while ((shifted & 1u) == 0u) { shifted >>= 1; }
        if ((shifted & (shifted + 1u)) == 0u) {
            ++contiguous;
        }
    }
    int result = contiguous;
    (void)result;
}

void check_lower_triangular_matrix() {
    std::vector<std::vector<int>> m = {{4, 0, 0}, {2, 3, 0}, {1, 5, 6}};
    int violations = 0;
    int below_sum = 0;
    for (std::size_t r = 0; r < m.size(); ++r)
        for (std::size_t c = 0; c < m[r].size(); ++c) {
            if (c > r && m[r][c] != 0) violations++;
            if (c < r) below_sum += m[r][c];
        }
    int result = violations * 1000 + below_sum;
    (void)result;
}

void custom_sort_string_order() {
    std::string order = "cba", s = "abcdcbad";
    int freq[26] = {0};
    for (char c : s) ++freq[c - 'a'];
    std::string result;
    for (char o : order) {
        while (freq[o - 'a'] > 0) { result.push_back(o); --freq[o - 'a']; }
    }
    for (int k = 0; k < 26; ++k)
        while (freq[k] > 0) { result.push_back(static_cast<char>('a' + k)); --freq[k]; }
    (void)result;
}

void decode_base64_text() {
    std::string encoded = "TWFuIGlz";
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string decoded;
    unsigned int buffer = 0u;
    int bits = 0;
    for (char ch : encoded) {
        std::size_t value = alphabet.find(ch);
        if (ch == '=' || value == std::string::npos) break;
        buffer = (buffer << 6) | static_cast<unsigned int>(value);
        bits += 6;
        if (bits >= 8) {
            bits -= 8;
            decoded += static_cast<char>((buffer >> bits) & 0xFFu);
        }
    }
    int checksum = 0;
    for (char ch : decoded) checksum += static_cast<unsigned char>(ch);
    int result = checksum;
    (void)result;
}

void determine_skewness_sign() {
    double data[8] = {1.0, 2.0, 2.0, 3.0, 3.0, 3.0, 4.0, 20.0};
    double mean = 0.0;
    for (double d : data) mean += d;
    mean /= 8.0;
    double m2 = 0.0, m3 = 0.0;
    for (double d : data) {
        double dev = d - mean;
        m2 += dev * dev;
        m3 += dev * dev * dev;
    }
    int skew_sign = (m2 == 0.0) ? 0 : (m3 > 0.0 ? 1 : (m3 < 0.0 ? -1 : 0));
    (void)skew_sign;
}
