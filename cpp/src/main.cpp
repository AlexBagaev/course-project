#include "main.hpp"

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    using namespace person;

    std::cout << "=== 1.Демонстрация поверхностного и глубокого копирования ===\n\n";
    {    
    std::cout << "=== Создание объектов поверхностного копирования ===\n";

    std::shared_ptr<Contractor> original = std::make_shared<Contractor>("Иван","Иванов","Иванович","Стройцентр","ремонт");
    std::shared_ptr<Contractor> copy = original;

    std::cout << "\n=== Информация об объектах ===\n";
    std::cout << "Первый Объект:\n";
    original->DisplayInfo();
    std::cout << "Второй объект:\n";
    copy->DisplayInfo();

    std::cout << "\n=== Изменим имя копии и выведем оригинал ===\n";
    copy->SetFirstName("Олег");
    original->DisplayInfo();
    }

    std::cout <<"\n=== Создание объекта глубокого копирования ===\n";
    {
        Contractor original = Contractor("Иван","Иванов","Иванович","Стройцентр","ремонт");
        Contractor copy = Contractor(original);

        std::cout << "=== Информация об объектах ===\n";
        std::cout << "Первый Объект:\n";
        original.DisplayInfo();
        std::cout << "Второй объект:\n";
        copy.DisplayInfo();

        std::cout << "\n=== Изменим имя копии и выведем оригинал ===\n";
        copy.SetFirstName("Олег");
        original.DisplayInfo();
        std::cout << "\n=== Уничтожим объекты ===\n";
    }

    std::cout <<"\n=== 2. Обращение к объектам через базовый указатель ===\n";
    std::unique_ptr<BasePerson> arr[3];
    arr[0] = std::make_unique<Contractor>("Иван","Иванов","Иванович","Стройцентр","ремонт");
    arr[1] = std::make_unique<Employee>("Олег","Бобров","Сегреевич","рабочий");
    arr[2] = std::make_unique<Contractor>("Борис","Гусев","Олегович","Экоцентр","экология");

    for (std::int32_t i = 0; i < 3; i++)
    {   
        std::cout <<"Объект номер " << i+1 << std::endl;
        arr[i]->DisplayInfo();
    }

    std::cout << "\n=== Уничтожим объекты массива ===\n";
    for (std::int32_t i = 0; i < 3; i++)
    {
        arr[i].reset();
    }
    return 1;
}   

