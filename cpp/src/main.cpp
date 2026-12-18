#include "main.hpp"

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    using namespace person;

    std::cout << "=== Демонстрация раннего и позднего связывания ===\n\n";
    
    std::unique_ptr<BasePerson> bPerson = std::make_unique<Employee>("Иван","Иванов","Иванович","office");
    std::unique_ptr<Employee> ePerson = std::make_unique<Employee>("Иван","Иванов","Иванович","worker");

    std::cout << "Объект с указателем на BasePerson: " << bPerson->GetType() << std::endl;
    std::cout << "Объект с указателем на Employee: " << ePerson->GetType() << std::endl;
}   

