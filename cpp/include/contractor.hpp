#pragma once

#include "basePerson.hpp"

namespace person
{

class Contractor : public BasePerson
{
private:
    std::string m_company{ };
    std::string m_workField{ };

public:
    Contractor(std::string_view firstName, std::string_view lastName, std::string_view middleName
        , std::string_view company, std::string_view workField);
    Contractor()                             = delete;
    Contractor(const Contractor& other);
    Contractor(Contractor&&)                 = delete;
    Contractor& operator=(const Contractor&) = delete;
    Contractor& operator=(Contractor&&)      = delete;
    ~Contractor();

private:
    std::int32_t CalculateAccessLevel() override;

public:
    void DisplayInfo() const override;
    std::unique_ptr<BasePerson> Clone() const override;
    void CreatePass() override;

    [[nodiscard]] std::string GetType() const override
    {
        return "Contractor";
    }
};

}; 