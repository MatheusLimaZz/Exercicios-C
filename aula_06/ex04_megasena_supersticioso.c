#include <stdio.h>

int main(void) {
    for (int d1 = 2; d1 <= 54; d1 += 2) {
        for (int d2 = d1 + 1; d2 <= 55; d2 += 2) {
            for (int d3 = d2 + 1; d3 <= 56; d3 += 2) {
                for (int d4 = d3 + 1; d4 <= 57; d4 += 2) {
                    for (int d5 = d4 + 1; d5 <= 58; d5 += 2) {
                        for (int d6 = d5 + 1; d6 <= 59; d6 += 2) {
                            printf("%02d %02d %02d %02d %02d %02d\n",
                                   d1, d2, d3, d4, d5, d6);
                        }
                    }
                }
            }
        }
    }

    return 0;
}
