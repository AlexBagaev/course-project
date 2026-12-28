#include "accessSystem.hpp"

namespace accessSystem 
{   
    std::vector<std::unique_ptr<person::IPassManager>> AccessSystem::m_allWorkers;
    std::vector<std::unique_ptr<checkpoint::Checkpoint>> AccessSystem::m_allCheckpoints;

    void AccessSystem::MakeEntrance(std::string_view id, std::string_view checkpointName)
    {   
        m_allWorkers.push_back(std::make_unique<person::Employee>("Aleks","Aleks","Aleks","office"));
        m_allWorkers[0]->CreatePass();
        m_allCheckpoints.push_back(std::make_unique<checkpoint::Checkpoint>("chp1", 4));

        // Блок поиска персонала по id
        auto personPtr = std::ranges::find_if(m_allWorkers, [id](const auto& person) {
            return person->GetPass().GetId() == id;
        });
        
        if (personPtr == m_allWorkers.end()) 
        {
            std::cout << "Персонала с id " << id << " не обнаруженно\n";
            return;
        }
        
        // Блок поиска checkpoint по системному имени
        auto checkpointPtr = std::ranges::find_if(m_allCheckpoints, [checkpointName](const auto& checkpoint) {
            return checkpoint->GetCheckpointName() == checkpointName;
        });

        if (checkpointPtr == m_allCheckpoints.end())
        {
            std::cout << "КПП с именем " << checkpointName << " не обнаруженно\n";
            return;
        }

        if ((*checkpointPtr)->CheckPass((*personPtr)->GetPass()))
        {
            std::cout << "Вход разрешён\n";
        }
        else 
        {
            std::cout << "Доступ запрещён\n";
        }

    } 


};