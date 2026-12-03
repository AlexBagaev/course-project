#include "contractor.hpp"

namespace person
{

Contractor::Contractor(std::string_view firstName, std::string_view lastName, std::string_view middleName
        , std::string_view company, std::string_view workField)
    : BasePerson(firstName,lastName, middleName)
    , m_company{ company }
    , m_workField{ workField }
{
    std::cout << "Вызыван конструктор с параметрами Contractor\n";
}

Contractor::Contractor(const Contractor& other)
    : BasePerson(other)
    , m_company{ other.m_company }
    , m_workField{ other.m_workField }
{
    std::cout << "Вызван конструктор копирования Contractor\n";
}

Contractor::~Contractor()
{
    std::cout << "Вызван деструктор класса Contractor\n";
}

std::int32_t Contractor::CalculateAccessLevel()
{   
    if (m_workField == "repair" || m_workField == "ремонт") 
    {
        m_pass->SetAccessLevel(5);
    } 
    else if(m_workField == "logistics" || m_workField == "логистика")
    {
        m_pass->SetAccessLevel(1);
    } 
    else if(m_workField == "ecology" || m_workField == "экология")
    {
        m_pass->SetAccessLevel(3); 
    }
    return 1;
}

void Contractor::DisplayInfo() const 
{
    std::cout <<"Информация о работнике компании " << m_company << std::endl;
    BasePerson::DisplayInfo();
    std::cout << "Сфера деятельности компании: " << m_workField << std::endl;
    std::cout <<"Уровень доступа: " << m_pass->GetAccessLevel() << std::endl;
}

void Contractor::CreatePass() 
{
    CalculateAccessLevel();
    if (m_pass->GetPassCount() < 10)
    {
        m_pass->SetId("C" + std::string("00") + std::to_string(m_pass->GetPassCount()));
    }
    else if(m_pass->GetPassCount() < 100)
    {
        m_pass->SetId("C" + std::string("0") + std::to_string(m_pass->GetPassCount()));
    }
    else 
    {
        m_pass->SetId("C" + std::to_string(m_pass->GetPassCount()));
    }
    m_pass->SetValid(true);
}

std::unique_ptr<person::BasePerson> Contractor::Clone() const
{
    return std::make_unique<person::Contractor>(*this);
}

};