#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base * Base::generate(void){

    std::srand(time(0));
    int i = rand() % 3;
    //std::cout << " i  " << i << std::endl;
    switch (i)
    {
    case  0:
    {
        //std::cout << " returning A: "<< std::endl;
        return new A;
    }
    case  1:
    {
        //std::cout << " returning B: "<< std::endl;
        return new B;
    }    

    case  2:
    {
        //std::cout << " returning C: "<< std::endl;
        return new C;
    }    
    default:
    {
        std::cerr << "error in the creation of Classes!" << std::endl;
        exit(1);
    }
    }
}

Base::~Base()
{
    std::cout << "Default Base destructor called!" << std::endl;
}

void Base::identify(Base *p){
    Base *random;

    random = dynamic_cast<A*>(p);
    if (random != NULL)
    {
        std::cout << "A" << std::endl;
        return;
    }
    random = dynamic_cast<B*>(p);
    if (random != NULL)
    {
        std::cout << "B" << std::endl;
        return;
    }
    random = dynamic_cast<C*>(p);
    if (random != NULL)
    {
        std::cout << "C" << std::endl;
        return;
    }
    std::cerr << "error validating Class Object!" << std::endl;
    return ;
}

void Base::identify(Base &p){

    try
    {
        Base &randomA = dynamic_cast<A&>(p);
        if (&randomA != NULL)
        {
            std::cout << "A" << std::endl;
            return ;
        }
        Base &randomB = dynamic_cast<B&>(p);
        if (&randomB != NULL)
        {
            std::cout << "B" << std::endl;
            return ;
        }
        Base &randomC = dynamic_cast<C&>(p);
        if (&randomC != NULL)
        {
            std::cout << "C" << std::endl;
            return ;
        }
        throw std::runtime_error("error validating Class Object!");
    }
    catch(const std::exception& e)
    {
        std::cerr << ORANGE<< e.what() <<END<< '\n';
    }
    
}