#include "ScalarConverter.hpp"

void double_convertion(std::string target)
{

    char *ptr;
    double _d = strtod(target.c_str(),&ptr);
    char c = '\0';
    std::string  str;
    if (_d < 127 && _d >= 32)
        c = static_cast<char>(_d);
    else
        str = std::string("non available");
    if (c)
        std::cout << "Char  : '" << c << "'" <<std::endl;
	else
        std::cout << "Char  : "<< str << std::endl;

    if (_d < std::numeric_limits<int>::max() && _d > -std::numeric_limits<int>::max())
    {
        int _i= static_cast<int>((_d));
        std::cout << "Int   : "<< _i  << std::endl;
    }
    else
        std::cout << "Int   : "<< "non available"  << std::endl;

    

    if (_d < std::numeric_limits<float>::max() && _d > -std::numeric_limits<float>::max())
    {
        float _f= static_cast<float>((_d));
        int _floor = floor(_f);
        if (_f == _floor)
            std::cout << "Float : "<< _f  << ".0f" << std::endl;
        else
            std::cout << "Float : "<< _f  << "f" << std::endl;
    }
    
    if (_d < std::numeric_limits<float>::max() && _d > -std::numeric_limits<float>::max())     
    {
        int _floor = floor(_d);
        if (_d == _floor)
            std::cout << "Double : "<< _d  << ".0" << std::endl;
        else
            std::cout << "Double : "<< _d  << std::endl;
    }
}



void pseudo_double_convertion(std::string str)
{
    if (str == "nan"){
        std::cout << "Char : impossible"<< std::endl;
        std::cout << "Int  : impossible"<< std::endl;
        std::cout << "Float: nanf"<< std::endl;
        std::cout << "Double : nan"<< std::endl;
    }
    else if (str == "+inf"){
        std::cout << "Char : non available"<< std::endl;
        std::cout << "Int  : non available"<< std::endl;
        std::cout << "Float: +inff"<< std::endl;
        std::cout << "Double : +inf"<< std::endl;
    }
    else if (str == "-inf"){
        std::cout << "Char : non available"<< std::endl;
        std::cout << "Int  : non available"<< std::endl;
        std::cout << "Float: -inff"<< std::endl;
        std::cout << "Double : -inf"<< std::endl;
    }
}