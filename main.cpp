#include <iostream>
#include <simdjson.h>

int main() {
    auto& parser = simdjson::ondemand::parser::get_parser();

    std::cout << parser.capacity() << std::endl;

    simdjson::ondemand::parser::release_parser();
}