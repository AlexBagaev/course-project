#pragma once

#include <iostream>
#include <cstdint>
#include <string>
#include <memory>
#include <string_view>
#include "pass.hpp"

namespace person
{

class BasePerson
{
private:
    static constexpr auto BASE_NAME = "nonaname";

    std::string m_firstName{ BASE_NAME };
    std::string m_lastName{ BASE_NAME };
    std::string m_middleName{ BASE_NAME };

protected:
    std::unique_ptr<pass::Pass> m_pass { nullptr };

protected:
    BasePerson(std::string_view firstName, std::string_view lastName, std::string_view middleName);
    BasePerson()                             = delete;
    BasePerson(const BasePerson& other);
    BasePerson(BasePerson&&)                 = delete;
    BasePerson& operator=(const BasePerson&) = delete;
    BasePerson& operator=(BasePerson&&)      = delete;

public:
    virtual ~BasePerson();
    virtual std::int32_t CalculateAccessLevel() = 0;
    virtual void DisplayInfo() const;
    virtual void CreatePass() = 0;
    virtual std::unique_ptr<BasePerson> Clone() const = 0;

    [[nodiscard]] virtual std::string GetType() const = 0;

    [[nodiscard]] std::string GetFirstName() const
    {
        return m_firstName;
    }

    [[nodiscard]] std::string GetLastName() const
    {
        return m_lastName;
    }

    [[nodiscard]] std::string GetMiddleName() const
    {
        return m_middleName;
    }

    void SetFirstName(std::string_view firstName)
    {
        m_firstName = firstName;
    }
};

};