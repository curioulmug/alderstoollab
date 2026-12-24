#include "still_delta.hh"

void power_of_two() {
    unsigned int n = 64u;
    bool is_power = (n != 0u) && ((n & (n - 1u)) == 0u);
    (void)is_power;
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
