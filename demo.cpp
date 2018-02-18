#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    std::cout << FormatExporter<Json>().run(42) << '\n';
}
