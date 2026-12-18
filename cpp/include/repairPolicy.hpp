#pragma once

#include "iAccessPolicy.hpp"
#include "pass.hpp"

namespace checkpoint
{
    class Checkpoint;
}

namespace policy
{

class RepairPolicy : public IAccessPolicy
{
private:
    bool CheckAccessLevel(const pass::Pass& pass) const;
    bool CheckStatus(const pass::Pass& pass) const;
public:
    RepairPolicy()  = default;
    ~RepairPolicy() = default;

    [[nodiscard]] bool CheckPass(const pass::Pass &pass, const checkpoint::Checkpoint& checkpoint) const override
    {
        return CheckAccessLevel(pass) && CheckStatus(pass);
    }
};

};  