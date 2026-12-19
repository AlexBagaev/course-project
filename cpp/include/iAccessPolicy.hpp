#pragma once

#include "pass.hpp"

namespace checkpoint
{
    class Checkpoint;
};

namespace policy 
{

class IAccessPolicy
{
public:
virtual ~IAccessPolicy() = default;

[[nodiscard]] virtual bool CheckPass(const pass::Pass &pass, const checkpoint::Checkpoint& checkpoint) const = 0;
};

};