#include "employee.hpp"

namespace person
{

Employee::Employee(std::string_view firstName, std::string_view lastName, std::string_view middleName
    , std::string_view positionType)
    : BasePerson(firstName,lastName, middleName)
    , m_positionType{ positionType }
{}


void Employee::CalculateAccessLevel()
{   
    if (m_positionType == "office" || m_positionType == "офис") 
    {
        m_pass->SetAccessLevel(2);
    } 
    else if(m_positionType == "worker" || m_positionType == "рабочий")
    {
        m_pass->SetAccessLevel(3);
    } 
    else if(m_positionType == "security" || m_positionType == "охрана")
    {
        m_pass->SetAccessLevel(5); 
    }
   
}

void Employee::DisplayInfo() const 
{
    auto status = GetLocaleStatus();

    std::cout << GetFirstName() << " " << GetMiddleName() << " " << GetLastName() << std::endl;   
    std::cout << "Id = " << this->GetPass().GetId() << std::endl; 
    std::cout <<"Должность сотрудника: " << m_positionType << std::endl;
    std::cout << "Статус: "
    << (status == nullptr
        ? "Не на работе"
        : "Находится в " + status->GetCheckpointName())
    << std::endl;
}

void Employee::CreatePass() 
{   
    std::string firstSymbol;

    if (m_pass != nullptr) 
    {
        throw("Пропусков не может быть больше одного!");
    }

    m_pass = std::make_unique<pass::Pass>();
    CalculateAccessLevel();
    
    if (m_positionType == "office" || m_positionType == "офис") 
    {
        firstSymbol = "M";
    } 
    else if(m_positionType == "worker" || m_positionType == "рабочий")
    {
        firstSymbol = "W";
    } 
    else if(m_positionType == "security" || m_positionType == "охрана")
    {
        firstSymbol = "S"; 
    }

    if (m_pass->GetPassCount() < 10)
    {
        m_pass->SetId(firstSymbol + std::string("00") + std::to_string(m_pass->GetPassCount()));
    }
    else if(m_pass->GetPassCount() < 100)
    {
        m_pass->SetId(firstSymbol + std::string("0") + std::to_string(m_pass->GetPassCount()));
    }
    else 
    {
        m_pass->SetId(firstSymbol + std::to_string(m_pass->GetPassCount()));
    }
    m_pass->SetValid(true);
}

void Employee::ActivatePass() 
{
    if (m_pass->GetValid())
    {
        std::cout << "Пропуск был уже активирован\n";
    }
    else 
    {
        m_pass->SetValid(true);
        std::cout << "Пропуск активирован\n";
    }
}

void Employee::DisactivatePass()
{
    if (m_pass->GetValid())
    {   
        m_pass->SetValid(false);
        std::cout << "Пропуск дезактивирован\n";
    }
    else 
    {
        std::cout << "Пропуск уже дезактивирован\n";
    }
}

};