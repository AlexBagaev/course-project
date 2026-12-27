#include "pass.hpp"

namespace pass 
{

Pass::Pass(std::string_view id, std::int32_t accessLevel, bool valid)
    : m_id{ id }
    , m_accessLevel{ accessLevel }
    , m_valid{ valid }
    {   
        ++m_passCount;
    }

Pass::Pass()
{
    ++m_passCount;
}

Pass::Pass(const Pass& other)
    : m_id {other.m_id }
    , m_accessLevel{ other.m_accessLevel }
    , m_valid{ other.m_valid }
{   
    ++m_passCount;
}    
 
} // namespace pass 