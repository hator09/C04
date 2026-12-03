#include "Animal.hpp"

using std::cout;
using std::string;
using std::endl;

Animal::Animal() : _type("Default") {

}
Animal::Animal(const string& type) : _type(type) {
    
}

Animal::Animal(const Animal& other){
    *this= other;
}

Animal& Animal::operator=(const Animal& other){
    if (this != &other) {
        this->_type = other._type;
    }
    return *this;
}

Animal::~Animal(){

}

void Animal::makeSound(){
    if (type == "Cat"){

    }
}
