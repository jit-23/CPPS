#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
    
    std::cout <<GREEN<< "ScalarConverter Default Constructor called" <<END<< std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter &other)
{
    (void)other;
    std::cout <<GREEN<< "ScalarConverter Copy Constructor called" <<END<< std::endl;

}

ScalarConverter::~ScalarConverter()
{
    std::cout <<RED<< "ScalarConverter Destructor called" <<END<< std::endl;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
    (void)other;
    return *this;
}
/* ---------------------------------------------------------------------------------------------------- */

int _is_double(std::string str){
    char *ptr = NULL;
    std::strtod(str.c_str(), &ptr);
    if (*ptr == '\0'  && ptr != str.c_str())
    {
        return (_DOUBLE);
    }
    return (0);
}

int _is_float(std::string str){
    
    int len = str.length();
    std::string nbr;
    if (len < 2 || (str[len - 1] != 'F' && str[len - 1] != 'f'))
        return false; // no f in the end.(no float)
    nbr = str.substr(0, len - 1);
    char  *ptr = NULL;
    /* double val  =*/ strtod(nbr.c_str(), &ptr);
    
    /* strtod will truncate the string and assignd to ptr to the rest of the string (alphabetic, )  */
    /*  if str is a float number, after the substr  the ptr will be null, if it has someting it does mean that there was some than some nbr(NOT FLOAT)  */

    if (*ptr == '\0'  && ptr != nbr.c_str()) // if there is nothing to parse ptr will be empty. but lets say that the str == "asdjd" , ptr will be == to nbr.c_str() || THIS CANT HAPPEN
        return (_FLOAT);
    return 0;
}

int _is_char(std::string str)
{
    if (isalpha(str[0]) && !str[1])
        return _CHAR;
    return 0;
}

int _is_pseudo_float(std::string str)
{
    if (str == "+inff" || str == "-inff" || str == "nanf")
        return (_PFLOAT);
    return 0;
}

int _is_pseudo_double(std::string str)
{
    if (str == "+inf" || str == "-inf" || str == "nan")
        return (_PDOUBLE);
    return 0;
}

int _is_int(std::string str)
{
    for (int i = 0; str[i]; i++)
    {
        if(!isdigit(str[i]))
            return (0);
    }
    return (_INT);
}

/* ================================================================================================================ */
void ScalarConverter::convert(const  std::string target)
{
    //std::cout << ORANGE<< "HANDLE LIMTS OF VARS INT LONG DOUBLE FLOAT ETC"<<END<< std::endl;
    short type_var = 0;
    int (*Fptr_check[])(std::string target ) = { _is_pseudo_float, _is_pseudo_double, _is_char, _is_int, _is_float, _is_double};
    void (*Fptr_convert[])(std::string target ) = { pseudo_float_convertion, pseudo_double_convertion, char_convertion, int_convertion, float_convertion, double_convertion };
    for (short i = 0; i < 6; i++)
    {
      //  std::cout << Fptr_check[i](target) << std::endl;
        type_var = Fptr_check[i](target);
        if (type_var != 0)
        {
            break;
        }
    }
    
    try
    {
        
        if (type_var > 6 || type_var < 0 )
			throw std::runtime_error("non valid argument to convert:");

        for (short i = 0; i < 6; i++)
        {
            if ((type_var - 1) == i)
            {
                Fptr_convert[i](target);
            }    
        }
		if (type_var == 0)
			throw std::runtime_error("non valid argument to convert:");
	}
    catch(const std::exception& e)
    {
        std::cerr <<ORANGE<< e.what() <<END<< '\n';
		return ;
	}
}