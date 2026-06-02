#pragma once

#include <string>
#include <random>

inline std::string generateReference()
{
    static const char chars[] =
        "0123456789"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    std::random_device rd;

    std::mt19937 gen(rd());

    std::uniform_int_distribution<>
    dis(0,sizeof(chars)-2);

    std::string ref = "PAY-";

    for(int i=0;i<12;i++)
    {
        ref += chars[dis(gen)];
    }

    return ref;
}