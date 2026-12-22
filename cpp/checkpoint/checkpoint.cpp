#include "checkpoint.hpp"

namespace checkpoint 
{

Checkpoint::Checkpoint(std::string_view checkpointName,  std::int32_t zoneAccessLevel)
    : m_checkpointName{ checkpointName }
    , m_zoneAccessLevel{ zoneAccessLevel}
    {}


void Checkpoint::PrintRez(const pass::Pass& pass) {
}

void Checkpoint::ChangePolicy()
{
    if (m_status == "repair")
    {
        m_enterPolicy = [](const pass::Pass& pass, const Checkpoint& checkpoint)
        {
            return policy::RepairPolicy{}.CheckPass(pass, checkpoint);
        };
    }
    else if (m_status == "normal")
    {
        m_enterPolicy = [](const pass::Pass& pass, const Checkpoint& checkpoint)
        {
            return policy::StandartPolicy{}.CheckPass(pass, checkpoint);
        };
    }
}

} // namespace checkpoint