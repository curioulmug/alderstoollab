#include "still_delta.hh"

void power_of_two() {
    unsigned int n = 64u;
    bool is_power = (n != 0u) && ((n & (n - 1u)) == 0u);
    (void)is_power;
}

void merge_two_sorted_arrays() {
    std::vector<int> first = {1, 4, 7, 10, 13};
    std::vector<int> second = {2, 3, 7, 11, 12, 20};
    std::vector<int> merged;
    std::size_t i = 0, j = 0;
    while (i < first.size() && j < second.size()) {
        if (first[i] <= second[j]) merged.push_back(first[i++]);
        else merged.push_back(second[j++]);
    }
    while (i < first.size()) merged.push_back(first[i++]);
    while (j < second.size()) merged.push_back(second[j++]);
    long total = 0;
    for (int x : merged) total += x;
    (void)total;
}

void classify_point_quadrant() {
    int points[6][2] = {{3, 2}, {-1, 4}, {-5, -5}, {2, -7}, {0, 3}, {0, 0}};
    int histogram[5] = {0, 0, 0, 0, 0};
    for (int i = 0; i < 6; ++i) {
        int x = points[i][0], y = points[i][1];
        int quadrant = 0;
        if (x > 0 && y > 0) quadrant = 1;
        else if (x < 0 && y > 0) quadrant = 2;
        else if (x < 0 && y < 0) quadrant = 3;
        else if (x > 0 && y < 0) quadrant = 4;
        ++histogram[quadrant];
    }
    int result = histogram[1] + 10 * histogram[2] + 100 * histogram[3] + 1000 * histogram[4] + 10000 * histogram[0];
    (void)result;
}
