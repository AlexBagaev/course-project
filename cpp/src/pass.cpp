#include "pass.hpp"

namespace pass 
{

Pass::Pass(std::string_view id, std::int32_t accessLevel, bool valid)
    : m_id{ id }
    , m_accessLevel{ accessLevel }
    , m_valid{ valid }
    {   
        ++m_passCount;
        std::cout << "Вызван конструктор с параметрами класса Pass\n";
    }

Pass::Pass()
{
    ++m_passCount;
    std::cout << "Был вызван конструктор класса Pass\n";
}

Pass::Pass(const Pass& other)
    : m_id {other.m_id }
    , m_accessLevel{ other.m_accessLevel }
    , m_valid{ other.m_valid }
{   
    ++m_passCount;
    std::cout << "Вызван конструктор копирования класса Pass\n";
}    

void Pass::InvalidatePass()
{
    if (m_valid)
    {
        m_valid = false;
        std::cout << "Пропуск " << m_id << "  был дезактивирован" << std::endl;
    }
    else 
    {
        std::cout << "Пропуск " << m_id << " уже не активен." << std::endl;
    }
}

void Pass::Pass::ValidatePass()
{
    if (m_valid)
    {
        std::cout << "Пропуск " << m_id << " уже активен" << std::endl;
    }
    else
    {
        m_valid = true;
        std::cout << "Пропуск " << m_id << "  был активирован." << std::endl;
    }
}

Pass::~Pass()
{   
    --m_passCount;
    std::cout << "Был вызван деструктор класса Pass\n";
}
 
} // namespace pass 