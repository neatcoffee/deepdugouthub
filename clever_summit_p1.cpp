#include "clever_summit.h"

void relative_order_sort() {
    std::vector<int> arr = {2, 3, 1, 3, 2, 4, 6, 7, 9, 2, 19};
    std::vector<int> order = {2, 1, 4, 3, 9, 6};
    std::vector<int> result;
    for (int o : order)
        for (int a : arr)
            if (a == o) result.push_back(a);
    std::vector<int> leftovers;
    for (int a : arr) {
        bool in_order = false;
        for (int o : order) if (o == a) in_order = true;
        if (!in_order) leftovers.push_back(a);
    }
    for (std::size_t i = 1; i < leftovers.size(); ++i)
        for (std::size_t j = i; j > 0 && leftovers[j] < leftovers[j - 1]; --j)
            std::swap(leftovers[j], leftovers[j - 1]);
    result.insert(result.end(), leftovers.begin(), leftovers.end());
    (void)result.back();
}

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}
