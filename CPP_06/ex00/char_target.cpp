#include "ScalarConverter.hpp"



void char_convertion(std::string target)
{
    /* if we enter this function, there is only one char, so i dont need to make a lot of convertions */
    //'c';
    char letter = (target.c_str()[0]);
    
    int _int = (letter); // int _int = letter; (this is the same) 

    double _d = (_int);
    float _f = (_d);

    std::cout << "Char  : "<< letter  << std::endl;
    std::cout << "Int   : "<< _int  << std::endl;
    std::cout << "Double: "<< _d  << ".0"<<std::endl;
    std::cout << "Float : "<< _f   << ".0f"<< std::endl;
}