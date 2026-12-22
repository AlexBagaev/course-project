#include "repairPolicy.hpp"

namespace policy 
{

bool RepairPolicy::CheckAccessLevel(const pass::Pass& pass) const 
{
    return pass.GetAccessLevel() == 5;
}

bool RepairPolicy::CheckStatus(const pass::Pass& pass) const 
{
    return pass.GetValid();
}

};