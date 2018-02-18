#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    assert(FormatExporter<Csv>().run(2) == "value\n2");
    assert(FormatExporter<Json>().run(-1) == "{\"value\":-1}");
}
