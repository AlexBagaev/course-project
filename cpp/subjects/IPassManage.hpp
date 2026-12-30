#pragma once

#include "pass/pass.hpp"

namespace person 
{
class IPassManager
{
public:
virtual ~IPassManager() = default;

virtual void CalculateAccessLevel() = 0;
virtual void CreatePass() = 0;
virtual void ActivatePass() = 0;
virtual void DisactivatePass() = 0;
virtual pass::Pass& GetPass() const = 0;
};
};