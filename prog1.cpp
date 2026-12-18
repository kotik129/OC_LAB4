#include "contracts.h"
#include <iostream>

int main() {
    std::string cmd;
    while (std::cin >> cmd) {
        if (cmd == "1") {
            int a, b;
            std::cin >> a >> b;
            std::cout << prime_count(a, b) << std::endl;
        } else if (cmd == "2") {
            int x;
            std::cin >> x;
            std::cout << e(x) << std::endl;
        }
    }
    return 0;
}