#include "contractor.hpp"

namespace person
{

Contractor::Contractor(std::string_view firstName, std::string_view lastName, std::string_view middleName
        , std::string_view company, std::string_view workField)
    : BasePerson(firstName,lastName, middleName)
    , m_company{ company }
    , m_workField{ workField }
    {}

void Contractor::CalculateAccessLevel()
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

}

void Contractor::DisplayInfo() const 
{   
    auto status = GetLocaleStatus();

    std::cout << GetFirstName() << " " << GetMiddleName() << " " << GetLastName() << std::endl;
    std::cout << "Id = " << this->GetPass().GetId() << std::endl;
    std::cout << "Название компании: " << m_company;
    std::cout << ", Специализация - " << m_workField << std::endl;
    std::cout << "Статус: "
    << (status == nullptr
        ? "Не на работе"
        : "Находится в " + status->GetCheckpointName())
    << std::endl;
}

void Contractor::CreatePass() 
{   
    if (m_pass != nullptr) 
    {
        throw std::runtime_error("Пропусков не может быть больше одного\n"); 
    }

    m_pass = std::make_unique<pass::Pass>();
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

void Contractor::ActivatePass() 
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

void Contractor::DisactivatePass()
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