#pragma once

#include <memory>
#include <cstdint>
#include <string>
#include <string_view>
#include "pass.hpp"
#include "iAccessPolicy.hpp"
#include "repairPolicy.hpp"
#include "standartPolicy.hpp"
#include <functional>

namespace checkpoint 
{
class Checkpoint 
{
private:
    std::string m_checkpointName;
    std::int32_t m_zoneAccessLevel;
    std::function<bool(const pass::Pass&, const Checkpoint&)> m_enterPolicy;
    std::string m_status{ "normal" };

public:
    Checkpoint(std::string_view checkpointName, std::int32_t zoneAccessLevel);

    Checkpoint()                            = delete;
    Checkpoint(const Checkpoint&)           = delete;
    Checkpoint(Checkpoint&&)                = delete;
    Checkpoint operator=(const Checkpoint&) = delete;
    Checkpoint operator=(Checkpoint&&)      = delete;
    ~Checkpoint()                           = default;

    void ChangePolicy();

    [[nodiscard]] std::int32_t GetAccessLevel() const 
    {
        return m_zoneAccessLevel;
    }

    [[noidscard]] std::string GetCheckpointName() const
    {
        return m_checkpointName;
    }
};
} 