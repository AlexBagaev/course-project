#include "accessSystem.hpp"

namespace accessSystem 
{   
    std::vector<std::unique_ptr<person::IPassManager>> AccessSystem::m_allWorkers;
    std::vector<std::unique_ptr<checkpoint::Checkpoint>> AccessSystem::m_allCheckpoints;

    bool AccessSystem::FindObjects(auto& personResult, auto& checkpointResult, std::string_view id, std::string_view checkpointName)
    {
        // Блок поиска персонала по id
        personResult = std::ranges::find_if(m_allWorkers, [id](const auto& person) {
            return person->GetPass().GetId() == id;
        });
        
        if (personResult == m_allWorkers.end()) 
        {
            std::cout << "Персонала с id " << id << " не обнаруженно\n";
            return false;
        }
        
        // Блок поиска checkpoint по системному имени
        checkpointResult = std::ranges::find_if(m_allCheckpoints, [checkpointName](const auto& checkpoint) {
            return checkpoint->GetCheckpointName() == checkpointName;
        });

        if (checkpointResult == m_allCheckpoints.end())
        {
            std::cout << "КПП с именем " << checkpointName << " не обнаруженно\n";
            return false;
        }

        return true;
    }

    void AccessSystem::MakeEntrance(std::string_view id, std::string_view checkpointName)
    {   

        auto personPtr = m_allWorkers.end();
        auto checkpointPtr = m_allCheckpoints.end();

        if (!AccessSystem::FindObjects(personPtr, checkpointPtr, id, checkpointName))
        {
            return;
        }

        auto* abstractPtr = dynamic_cast<person::BasePerson*>((*personPtr).get());

        if (abstractPtr->GetLocaleStatus() != nullptr)
        {
            std::cout << "Сотрудник уже на территории локации. Вход не возможен\n";
            return;
        }

        if ((*checkpointPtr)->CheckPass((*personPtr)->GetPass()))
        {
            std::cout << "Доступ разрешён\n";
            abstractPtr->SetLocaleStatus((*checkpointPtr).get());
        }
        else 
        {
            std::cout << "Доступ запрещён\n";
        }

    } 

    void AccessSystem::MakeExit(std::string_view id, std::string_view checkpointName)
    {   

        auto personPtr = m_allWorkers.end();
        auto checkpointPtr = m_allCheckpoints.end();

        if (!AccessSystem::FindObjects(personPtr, checkpointPtr, id, checkpointName))
        {
            return;
        }
        
        auto* abstractPtr = dynamic_cast<person::BasePerson*>((*personPtr).get());

        if (abstractPtr->GetLocaleStatus() == nullptr) 
        {
            std::cout << "Сотрудник не обнаружен на локации\n";
            return;
        }

        if (abstractPtr->GetLocaleStatus() != (*checkpointPtr).get())
        {
            std::cout << "Выход через данное КПП невозможен\n";
            return;
        }

        if ((*checkpointPtr)->CheckPass((*personPtr)->GetPass()))
        {
            std::cout << "Доступ разрешён\n";
            abstractPtr->SetLocaleStatus(nullptr);
        }
        else 
        {
            std::cout << "Доступ запрещён\n";
        }
 
    }
};