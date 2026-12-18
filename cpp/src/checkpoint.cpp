#include "checkpoint.hpp"

namespace checkpoint 
{

Checkpoint::Checkpoint(std::string_view checkpointName,  std::int32_t zoneAccessLevel)
    : m_checkpointName{ checkpointName }
    , m_zoneAccessLevel{ zoneAccessLevel}
    {
        m_enterPolicy = std::make_unique<policy::StandartPolicy>();
    }


void Checkpoint::PrintRez(const pass::Pass& pass) {

    if (m_enterPolicy->CheckPass(pass, *this)) {
        std::cout << "Вход разрешён\n";
    }
    else 
    {
        std::cout << "Вход запрещён\n";
    }
}

void Checkpoint::ChangePolicy() {
    if (m_status == "repair") 
    {
       m_enterPolicy = std::make_unique<policy::RepairPolicy>();
    }
    else if(m_status == "normal")
    {
        m_enterPolicy = std::make_unique<policy::StandartPolicy>();
    }
}

} // namespace checkpoint