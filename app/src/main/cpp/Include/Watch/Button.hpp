#pragma once
#include <functional>
#include <string>
#include <vector>

struct button {
    std::string name;
    std::function<void()> method;
    std::function<void()> enablemethod;
    std::function<void()> disablemethod;
    bool enabled = false;
    std::string type = "toggle";
    int slide = 0;
    int maxslide = 4;
};
