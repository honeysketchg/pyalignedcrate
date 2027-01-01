#include "prime_ripple.hh"

extern "C" int lunar_compass();
extern "C" void serene_boulder();
extern "C" void mellow_cove();
extern "C" void cobalt_ember();
extern "C" void calm_vale();

static void run_ops() {
    compute_hofstadter_q_sequence();
    advance_life_game_step();
    measure_prime_gap();
    standardize_zscores();
    find_longest_valid_parentheses();
    match_word_pattern_bijection();
    compute_stock_max_profit();
    pancake_sort_flips();
    check_contiguous_ones_block();
    check_lower_triangular_matrix();
    custom_sort_string_order();
    decode_base64_text();
    determine_skewness_sign();
}

int main() {
    run_ops();
    serene_boulder();
    mellow_cove();
    cobalt_ember();
    calm_vale();
    return lunar_compass();
}
