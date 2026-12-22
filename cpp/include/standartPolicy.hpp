#pragma once

#include "iAccessPolicy.hpp"
#include "checkpoint.hpp"
#include "pass.hpp"

namespace checkpoint
{
    class Checkpoint;
}

namespace policy 
{

class StandartPolicy : public IAccessPolicy
{
private:
    bool CheckAccessLevel(const pass::Pass& pass, const checkpoint::Checkpoint& checkpoint) const;
    bool CheckStatus(const pass::Pass& pass) const;
public:
    StandartPolicy()   = default;
    ~StandartPolicy() = default;

    [[nodiscard]] bool CheckPass(const pass::Pass &pass, const checkpoint::Checkpoint& checkpoint) const override
    {
        return CheckAccessLevel(pass,checkpoint) && CheckStatus(pass);
    }
};

};