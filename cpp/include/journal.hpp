#pragma once

#include <iostream>
#include <string>
#include <string_view>
#include <concepts>
#include <vector>
#include <cstdint>
#include "IPassManage.hpp"

template <typename T>
    requires std::derived_from<T, person::IPassManager>
class Journal
{
private:
    std::string m_name;
    std::vector<std::string> m_logs{};
    std::int32_t m_count;

public:
    explicit Journal(std::string_view name)
        : m_name{ name }
    {}

    ~Journal() = default;

    void CreateRecord(std::unique_ptr<T> person, std::string_view accessRezult)
    {
        std::string num = std::to_string(m_logs.size());
        std::string fio = person->GetFirstName() + " " + person->GetMiddleName() + " " + person->GetLastName + " ";
        std::string record = num + person->GetType() + " " + fio;
        m_logs.push_back(record);
    }

    friend std::ostream& operator<<(std::ostream& out,
        const Journal<T>& journal) {
    for (const T& record : journal.m_logs) {
        out << record << '\n';
    }

    out << "Всего посетителей: " << journal.m_count;

    return out;
    }

    void CreateRecord(std::string_view message)
    {
        m_logs.push_back("[SYSTEM] " + std::string(message));
        ++m_count;
    }

    Journal<T>& operator+=(const std::string& record)
    {
        m_logs.push_back(record);
        ++m_count;
        return *this;
    }

    bool operator==(const Journal<T>& other) const
    {
        return m_name == other.m_name;
    }

};  

template <typename T>
void PrintJournal(const T& journal)
{
    std::cout << journal << '\n';
}