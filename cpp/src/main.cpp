#include "main.hpp"

int main()
{   
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::vector<std::unique_ptr<person::Employee>> employees;
    std::vector<std::unique_ptr<person::Contractor>> contractors;

    employees.push_back(
        std::make_unique<person::Employee>(
            "Иван", "Иванов", "Иванович", "office"));
    
    employees.push_back(
        std::make_unique<person::Employee>(
            "Пётр", "Петров", "Петрович", "Администратор"));

    employees.push_back(
        std::make_unique<person::Employee>(
            "Алексей", "Сидоров", "Алексеевич", "Менеджер"));

    contractors.push_back(
        std::make_unique<person::Contractor>(
            "Сергей", "Смирнов", "Сергеевич",
            "СтройКомпани", "Строительство"));

    contractors.push_back(
        std::make_unique<person::Contractor>(
            "Андрей", "Кузнецов", "Андреевич",
            "ТехСервис", "Обслуживание"));


    std::cout << "Исходный список сотрудников:\n";
    access_system::AccesSystem::PrintAll(employees);

    std::cout << "\nСписок подрядчиков:\n";
    access_system::AccesSystem::PrintAll(contractors);


    access_system::AccesSystem system(
        std::move(employees),
        std::move(contractors));


    std::cout << "\nСотрудники после сортировки:\n";
    system.SortEmployeesByLastName();
    system.DisplayEmployees();

 
    std::cout << "\nПоиск подрядчика:\n";

    const auto* contractor =
        system.FindContractorByLastName("Смирнов");

    if (contractor != nullptr)
    {
        contractor->DisplayInfo();
    }
    else
    {
        std::cout << "Подрядчик не найден.\n";
    }

    std::cout << "\nОбобщённая лямбда для разных контейнеров:\n";

    std::vector<int> numbers{ 1, 2, 3, 4, 5 };
    std::list<std::string> words{ "Первый", "Второй", "Третий" };

    const auto printContainer = [](const auto& container)
    {
        for (const auto& element : container)
        {
            std::cout << element << "; ";
        }

        std::cout << '\n';
    };

    printContainer(numbers);
    printContainer(words);
    
    int limit = 10;

    const auto byValue = [limit]()
    {
        return limit;
    };

    // Захват переменной по ссылке
    const auto byReference = [&limit]()
    {
        return limit;
    };

    limit = 30;

    std::cout << "\nЗахват переменной:\n";
    std::cout << "Захват по значению: " << byValue() << '\n';
    std::cout << "Захват по ссылке: " << byReference() << '\n';

    return 0;
}
