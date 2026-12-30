#pragma once

#include "basePerson.hpp"
#include "IPassManage.hpp"
#include "pass.hpp"
#include <memory>
#include <stdexcept>

namespace person
{

class Contractor : public BasePerson, public IPassManager
{
private:
    std::string m_company{ };
    std::string m_workField{ };
    std::unique_ptr<pass::Pass> m_pass{ nullptr };

public:
    Contractor(std::string_view firstName, std::string_view lastName, std::string_view middleName
        , std::string_view company, std::string_view workField);
    Contractor()                             = delete;
    Contractor(const Contractor& other)      = delete;
    Contractor(Contractor&&)                 = delete;
    Contractor& operator=(const Contractor&) = delete;
    Contractor& operator=(Contractor&&)      = delete;
    ~Contractor()                            = default;

    void CalculateAccessLevel() override;
    void DisplayInfo() const override;
    void CreatePass() override;
    void ActivatePass() override;
    void DisactivatePass() override;
    
    pass::Pass& GetPass() const override
    {
        return *m_pass;
    }

    [[nodiscard]] std::string GetType() const 
    {
        return "Подрядчик";
    }
};

}; 