#pragma once

#include "basePerson.hpp"

namespace person
{
class Vizitor : public BasePerson
{
public:
Vizitor()                          = default;
Vizitor(const Vizitor& other)      = delete;
Vizitor(Vizitor&&)                 = delete;
Vizitor& operator=(const Vizitor&) = delete;
Vizitor& operator=(Vizitor&&)      = delete;
~Vizitor()                         = default;

};
};