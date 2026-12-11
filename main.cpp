#include <iostream>

int main() {
    std::cout << "Lab 5: Version control with Git\n";
#if defined(_WIN32)
    std::cout << "Platform: Windows\n";
#else
    std::cout << "Platform: Unix/Linux/macOS\n";
#endif
    return 0;
}
