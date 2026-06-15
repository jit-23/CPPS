#include "Serializer.hpp"

Serializer::Serializer()
{
    std::cout <<GREEN<< "Serializer Default Constructor called" <<END<< std::endl;
}

Serializer::Serializer(const Serializer &other)
{
    (void)other;
    std::cout <<GREEN<< "Serializer Copy Constructor called" <<END<< std::endl;

}

Serializer::~Serializer()
{
    std::cout <<RED<< "Serializer Destructor called" <<END<< std::endl;
}

Serializer &Serializer::operator=(const Serializer &other)
{
    (void)other;
    return *this;
}

/* ;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;; */

 uintptr_t Serializer::serialize(Data* ptr){
    uintptr_t raw;

    raw = reinterpret_cast<uintptr_t>(ptr);
    return(raw);
}

Data* Serializer::deserialize(uintptr_t raw){
    Data *ptr;
    ptr = reinterpret_cast<Data*>(raw);
    return (ptr);
}


