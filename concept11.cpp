// Concept 11: C++17 class template argument deduction
#include <iostream>

template <typename T>
class Box {
    T value;

public:
    explicit Box(T v) : value(v) {}

    T get() const {
        return value;
    }
};

int main() {
    Box<int> count(42);
    Box<double> price(19.5);

    std::cout << count.get() << '\n';
    std::cout << price.get() << '\n';

    return 0;
}
