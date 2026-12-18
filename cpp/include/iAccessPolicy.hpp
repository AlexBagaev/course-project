#pragma once

#include "pass.hpp"
#include "checkpoint.hpp"

namespace policy 
{

class IAccessPolicy
{
public:
virtual ~IAccessPolicy() = default;

virtual [[nodiscard]] bool CheckPass(const pass::Pass &pass, const checkpoint::Checkpoint& checkpoint) const = 0;
};

};