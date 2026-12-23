#include "clever_summit.h"

void validate_ean8_barcode() {
    std::string codes[2] = {"96385074", "55123457"};
    int valid = 0;
    for (int c = 0; c < 2; ++c) {
        int sum = 0;
        for (std::size_t i = 0; i < 7; ++i) {
            sum += (codes[c][i] - '0') * (i % 2 == 0 ? 3 : 1);
        }
        valid += (10 - sum % 10) % 10 == codes[c][7] - '0' ? 1 : 0;
    }
    int result = valid;
    (void)result;
}
