#pragma once

#include "employee.hpp"
#include "contractor.hpp"

#include <iostream>
#include <memory>
#include <string_view>
#include <vector>

namespace access_system
{

class AccesSystem
{
private:
    std::vector<std::unique_ptr<person::Employee>> m_AllEmployee;
    std::vector<std::unique_ptr<person::Contractor>> m_AllContractor;

public:
    AccesSystem(
        std::vector<std::unique_ptr<person::Employee>> employees,
        std::vector<std::unique_ptr<person::Contractor>> contractors);

    void SortEmployeesByLastName();

    [[nodiscard]] const person::Contractor* FindContractorByLastName(
        std::string_view lastName) const;

    inline static const auto PrintAll = [](const auto& container)
    {
        for (const auto& element : container)
        {
            if constexpr (requires { element->DisplayInfo(); })
            {
                element->DisplayInfo();
            }
            else if constexpr (requires { element.DisplayInfo(); })
            {
                element.DisplayInfo();
            }
            else
            {
                std::cout << element << '\n';
            }
        }
    };

    void DisplayEmployees() const;
};

}

