#include "basePerson.hpp"

namespace person
{
BasePerson::BasePerson(std::string_view firstName, std::string_view lastName, std::string_view middleName)
    : m_firstName{ firstName }
    , m_lastName{ lastName }
    , m_middleName{ middleName }
    {}
};