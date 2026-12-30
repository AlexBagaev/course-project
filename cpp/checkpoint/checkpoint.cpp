#include "checkpoint.hpp"

namespace checkpoint 
{

Checkpoint::Checkpoint(std::string_view checkpointName,  std::int32_t zoneAccessLevel)
    : m_checkpointName{ checkpointName }
    , m_zoneAccessLevel{ zoneAccessLevel}
    {
        ChangePolicy();
    }

void Checkpoint::ChangePolicy()
{
    if (m_status == "repair")
    {
        m_enterPolicy = std::make_unique<policy::RepairPolicy>();
    }
    else if (m_status == "normal")
    {
        m_enterPolicy = std::make_unique<policy::StandartPolicy>();
    }
}

void Checkpoint::DisplayInfo()
{
    std::cout << "Системное имя: " << GetCheckpointName() << std::endl;
    std::cout << "Уровень доступа: " << GetAccessLevel() << std::endl;
}

} // namespace checkpoints