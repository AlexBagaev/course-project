
#include "accesSystem.hpp"

#include <algorithm>
#include <utility>

namespace access_system
{

AccesSystem::AccesSystem(
    std::vector<std::unique_ptr<person::Employee>> employees,
    std::vector<std::unique_ptr<person::Contractor>> contractors)
    : m_AllEmployee{ std::move(employees) }
    , m_AllContractor{ std::move(contractors) }
{}

void AccesSystem::SortEmployeesByLastName()
{
    std::ranges::sort(m_AllEmployee,
        [](const auto& left, const auto& right)
        {
            return left->GetLastName() < right->GetLastName();
        });
}

const person::Contractor* AccesSystem::FindContractorByLastName(
    std::string_view lastName) const
{
    const auto found = std::ranges::find_if(m_AllContractor,
        [lastName](const auto& contractor)
        {
            return contractor->GetLastName() == lastName;
        });

    return found != m_AllContractor.end() ? found->get() : nullptr;
}

void AccesSystem::DisplayEmployees() const
{
    PrintAll(m_AllEmployee);
}

}