#pragma once

#include "Animal.hpp"

class Cat : public Animal {
    private:
        std::string _name;
    public:
        Cat();
        Cat(const std::string& type);
        Cat(const Cat& other);
        Cat& operator=(const Cat& other);
        ~Cat();

};