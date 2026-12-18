#include "contracts.h"

int prime_count(int a, int b) {
    int count = 0;
    for (int i = a; i <= b; i++) {
        if (i < 2) continue;
        bool is_prime = true;
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                is_prime = false;
                break;
            }
        }
        if (is_prime) count++;
    }
    return count;
}

float e(int x) {
    if (x == 0) return 1.0f;
    float base = 1.0f + 1.0f / x;
    float res = 1.0f;
    for (int i = 0; i < x; i++) {
        res *= base;
    }
    return res;
}