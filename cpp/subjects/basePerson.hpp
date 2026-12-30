#pragma once

#include <iostream>
#include <cstdint>
#include <string>
#include <memory>
#include <string_view>
#include "pass/pass.hpp"
#include "checkpoint/checkpoint.hpp"

namespace person
{

class BasePerson
{
private:
    static constexpr auto BASE_NAME = "nonaname";

    std::string m_firstName{ BASE_NAME };
    std::string m_lastName{ BASE_NAME };
    std::string m_middleName{ BASE_NAME };
    checkpoint::Checkpoint* m_localeStatus{ nullptr };
    
protected:
    BasePerson(std::string_view firstName, std::string_view lastName, std::string_view middleName);
    BasePerson()                             = delete;
    BasePerson(const BasePerson& other)      = delete;
    BasePerson(BasePerson&&)                 = delete;
    BasePerson& operator=(const BasePerson&) = delete;
    BasePerson& operator=(BasePerson&&)      = delete;

public:
    virtual ~BasePerson() = default; 
    virtual void DisplayInfo() const = 0;

    [[nodiscard]] std::string GetType() const
    {
        return "Субъект СКУД";
    }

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

    void SetLocaleStatus(checkpoint::Checkpoint* localeStatus)
    {
        m_localeStatus = localeStatus;
    }

    checkpoint::Checkpoint* GetLocaleStatus() const 
    {
        return m_localeStatus;
    }
};

} // namespace person