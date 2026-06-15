#include "Serializer.hpp"

int main(/* int argc, char const *argv[] */)
{
    Data d1;
    d1.name_of_struct = "name1";
    d1.school42 = 42;
    uintptr_t raw = Serializer::serialize(&d1);
    Data *ptr = Serializer::deserialize(raw);
    
    std::cout << ptr->name_of_struct << std::endl;
    std::cout << ptr->school42 << std::endl;

    return 0;
}
