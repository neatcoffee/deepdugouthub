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

void detect_life_still_life() {
    std::vector<std::string> block = {"....", ".##.", ".##.", "...."};
    int stable_cells = 0;
    for (int r = 0; r < 4; ++r)
        for (int c = 0; c < 4; ++c) {
            int neighbours = 0;
            for (int dr = -1; dr <= 1; ++dr)
                for (int dc = -1; dc <= 1; ++dc) {
                    int rr = r + dr, cc = c + dc;
                    if ((dr || dc) && rr >= 0 && rr < 4 && cc >= 0 && cc < 4 && block[rr][cc] == '#') neighbours++;
                }
            char upcoming = (neighbours == 3 || (block[r][c] == '#' && neighbours == 2)) ? '#' : '.';
            if (upcoming == block[r][c]) stable_cells++;
        }
    int result = stable_cells;
    (void)result;
}
