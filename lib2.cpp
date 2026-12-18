#include "contracts.h"
#include <vector>

int prime_count(int a, int b) {
    if (b < 2) return 0;
    std::vector<bool> sieve(b + 1, true);
    sieve[0] = false;
    sieve[1] = false;
    for (int p = 2; p * p <= b; p++) {
        if (sieve[p]) {
            for (int i = p * p; i <= b; i += p) {
                sieve[i] = false;
            }
        }
    }
    int count = 0;
    for (int i = a; i <= b; i++) {
        if (i >= 2 && sieve[i]) count++;
    }
    return count;
}

float e(int x) {
    float sum = 1.0f;
    float fact = 1.0f;
    for (int n = 1; n <= x; n++) {
        fact *= n;
        sum += 1.0f / fact;
    }
    return sum;
}