#include "standartPolicy.hpp"

namespace policy 
{

bool StandartPolicy::CheckAccessLevel(const pass::Pass& pass, const checkpoint::Checkpoint& checkpoint) const 
{
    return pass.GetAccessLevel() > checkpoint.GetAccessLevel();
}

bool StandartPolicy::CheckStatus(const pass::Pass& pass) const 
{
    return pass.GetValid();
}

};