#include "main.hpp"

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    using namespace accessSystem;
    AccessSystem::FirstLaunch();

    std::string input;

    do {
        std::cout << "\n=== Меню модели СКУД для ТЭЦ: ===\n";
        std::cout << "1. Совершить вход через КПП\n";
        std::cout << "2. Совершить выход через КПП\n";
        std::cout << "3. Добавить нового сотрудника\n";
        std::cout << "4. Удалить сотрудника\n";
        std::cout << "5. Вывести информацю о сотрудниках\n";
        std::cout << "6. Вывести информацию о КПП\n";
        std::cout << "0. Нажмите для выхода\n";
        std::cout << "Выберите вариант: ";

        std::getline(std::cin, input);

        if (input.empty()) {
            std::cout << "Ошибка: ввод не может быть пустым!\n";
            return 1;
        }

        std::int32_t variant = std::stoi(input);

        switch (variant)
        {
            case 1:
                AccessSystem::MakeEntrance();
                break;
            case 2:
                AccessSystem::MakeExit();
                break;
            case 3:
                AccessSystem::AddSubject();
                break;
            case 4:
                AccessSystem::DeleteSubject();
                break;
            case 5:
                AccessSystem::PrintInfoPersonal();
                break;
            case 6:
                AccessSystem::PrintInfoCheckpoint();
                break;
            case 0:
                return 0;
                break;
            default:
                std::cout << "Вариант не из пунктов\n";
                break;
        }
    } while (1);
}
