#include "shop_commands.hpp"
#include "tests.hpp"

int main(int argc, char** argv) {
    try {
        if (argc > 1 && std::string(argv[1]) == "--test") { runTests(); return 0; }
        ShopFacade shop;
        auto chain = std::make_unique<ProductHandler>();
        auto& orders = chain->setNext(std::make_unique<OrderHandler>());
        orders.setNext(std::make_unique<InfoHandler>());
        std::cout << "Магазин и склад — лабораторная работа №4 (C++17). Введите help.\n";
        std::cout << shop.showProducts("main");
        std::string line;
        while (std::cout << "> " && std::getline(std::cin, line)) {
            if (line == "exit" || line == "quit") break;
            if (line.empty()) continue;
            try { shop.processInput(line, *chain); }
            catch (const std::exception& e) { std::cout << "Ошибка: " << e.what() << '\n'; }
        }
        std::cout << "Работа завершена.\n";
    } catch (const std::exception& e) { std::cerr << "Критическая ошибка: " << e.what() << '\n'; return 1; }
    return 0;
}
