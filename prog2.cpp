#include "contracts.h"
#include <iostream>
#include <dlfcn.h>

int main() {
    void* h1 = dlopen("./lib1.so", RTLD_LAZY);
    void* h2 = dlopen("./lib2.so", RTLD_LAZY);
    void* cur = h1;

    std::string cmd;
    while (std::cin >> cmd) {
        if (cmd == "0") {
            cur = (cur == h1) ? h2 : h1;
        } else if (cmd == "1") {
            int a, b;
            std::cin >> a >> b;
            auto fn = (int(*)(int, int))dlsym(cur, "prime_count");
            std::cout << fn(a, b) << std::endl;
        } else if (cmd == "2") {
            int x;
            std::cin >> x;
            auto fn = (float(*)(int))dlsym(cur, "e");
            std::cout << fn(x) << std::endl;
        }
    }

    dlclose(h1);
    dlclose(h2);
    return 0;
}