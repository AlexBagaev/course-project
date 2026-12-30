#pragma once 

#include <vector>
#include <memory>
#include <algorithm>
#include <string_view>
#include "subjects/contractor.hpp"
#include "subjects/employee.hpp"
#include "checkpoint/checkpoint.hpp"


namespace accessSystem
{

class AccessSystem 
{
private:
    static std::vector<std::unique_ptr<person::IPassManager>> m_allWorkers;
    static std::vector<std::unique_ptr<checkpoint::Checkpoint>> m_allCheckpoints;

private:
    AccessSystem()                               = delete;
    AccessSystem(const AccessSystem&)            = delete;  
    AccessSystem(AccessSystem&&)                 = delete;
    AccessSystem& operator=(const AccessSystem&) = delete;
    AccessSystem& operator=(AccessSystem&&)      = delete;
    ~AccessSystem()                              = delete;

    static bool FindObjects(auto& personResult, auto& checkpointResult, std::string_view id, std::string_view checkpointName);

public:

    static void MakeEntrance(std::string_view id, std::string_view checkpointName);
    static void MakeExit(std::string_view id, std::string_view checkpointName);
    static void AddSubject();
    static void DeleteSubject(std::string_view id);
    static void PrintInfoPersonal();
    static void PrintInfoCheckpoint();
    static void FirstLaunch();
};
 
}; // namespace accessSystem