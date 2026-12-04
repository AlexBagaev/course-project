#pragma once

#include "basePerson.hpp"

namespace person
{

class Employee : public BasePerson
{
private:
    std::string m_positionType{ };

public:
    Employee(std::string_view firstName, std::string_view lastName, std::string_view middleName
        ,std::string_view m_positionType);
    Employee()                           = delete;
    Employee(const Employee& other);
    Employee(Employee&&)                 = delete;
    Employee& operator=(const Employee&) = delete;
    Employee& operator=(Employee&&)      = delete;
    ~Employee();

private:
    std::int32_t CalculateAccessLevel() override;

public:
    void DisplayInfo() const override;
    std::unique_ptr<BasePerson> Clone() const override;
    void CreatePass() override;

    [[nodiscard]] std::string GetType() const override
    {
        return "Employee";
    }
};

}; 