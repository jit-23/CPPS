#include "ScalarConverter.hpp"


void int_convertion(std::string target)
{
    /* if we enter this function, there is only nbrs(no decimal) */
    //'c';

	int n = atoi(target.c_str());
	int _int = n;
   
    std::string _char;
    if ((n < 127 && n >= 32))
        _char = static_cast<char>(n);
    else
        _char = std::string("non available ");

    double _d = (n); 
    float _f = (n);

    
	if (_char.size() == 2)
        std::cout << "Char  : '" << _char << "'" <<std::endl;
	else
        std::cout << "Char  : "<< _char << std::endl;

    std::cout << "Int   : "<< _int  << std::endl;
    std::cout << "Double: "<< _d  << ".0" <<  std::endl;
    std::cout << "Float : "<< _f  << ".0f" << std::endl;
}
