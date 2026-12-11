#pragma once

#include "basePerson.hpp"
#include "IPassManage.hpp"
#include "pass.hpp"

namespace person
{

class Employee : public BasePerson, public IPassManager
{
private:
    std::string m_positionType{ };
    std::unique_ptr<pass::Pass> m_pass = std::make_unique<pass::Pass>();

public:
    Employee(std::string_view firstName, std::string_view lastName, std::string_view middleName
        ,std::string_view m_positionType);
    Employee()                           = delete;
    Employee(const Employee& other)      = delete;
    Employee(Employee&&)                 = delete;
    Employee& operator=(const Employee&) = delete;
    Employee& operator=(Employee&&)      = delete;
    ~Employee()                          = default;

    void  CalculateAccessLevel() override;
    void DisplayInfo() const override;
    std::unique_ptr<BasePerson> Clone() const override;
    void CreatePass() override;
    void ActivatePass() override;
    void DisactivatePass() override;

    [[nodiscard]] std::string GetType() const override
    {
        return "Employee";
    }
};

}; 