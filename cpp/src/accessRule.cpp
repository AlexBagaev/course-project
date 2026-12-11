#include "accessRule.hpp"

namespace rules 
{

AccessRules::AccessRules(std::string_view rulesName, std::int32_t zoneAccessLevel)
    : m_rulesName{ rulesName }
    , m_zoneAccessLevel { zoneAccessLevel }
    {}

bool IsCanPass(person::BasePerson& person)
{
    if(dynamic_cast<person::Vizitor*>(&person))
    {
        std::cout << "Вход невозможен\n";
        return false;
    }
    else
    {
        return true;
    }
}

bool AccessRules::IsPassValid(bool passValid)
{
    if (!passValid) 
    {
        std::cout << "The pass isn't valid" << std::endl;
        return false;
    }
    return true;
}

bool AccessRules::IsAccessLevelCorrespond(std::int32_t passAccessLevel)
{
    if(m_zoneAccessLevel == passAccessLevel)
    {
    return true;
    }
    else
    {
        std::cout << "The access level of this pass does not match the zone access level." << std::endl;
        return false;
    }
}

} // namespace rules