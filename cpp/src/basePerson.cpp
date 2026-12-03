#include "basePerson.hpp"

namespace person
{
BasePerson::BasePerson(std::string_view firstName, std::string_view lastName, std::string_view middleName)
    : m_firstName{ firstName }
    , m_lastName{ lastName }
    , m_middleName{ middleName }
    , m_pass{ std::make_unique<pass::Pass>() }
    {
        std::cout << "Вызван конструкор с параметрами BasePerson\n";
    }

BasePerson::BasePerson(const BasePerson& other)
    : m_firstName{ other.m_firstName }
    , m_lastName{ other.m_lastName }
    , m_middleName{ other.m_middleName }
    , m_pass{ other.m_pass
        ? std::make_unique<pass::Pass>(*other.m_pass)
        : nullptr}
    {
        std::cout << "Вызван конструктор копирования BasePerson\n";
    }

BasePerson::~BasePerson()
{
    std::cout << "Класс BasePeroson уничтожен\n";
    m_pass.reset();
}

void BasePerson::DisplayInfo() const 
{
    std::cout << "ФИО: " << m_firstName + " " << m_middleName + " " << m_lastName << std::endl;
}

};