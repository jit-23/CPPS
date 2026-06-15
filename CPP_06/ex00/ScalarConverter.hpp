#pragma once

#include <iostream>
#include <sstream> // library that allows concatenation, insertion and extration from strings. (it allows big performance from std::strings)
#include <ostream>
#include <cstring>
#include <cctype>
#include <cstdlib>
#include <cmath>
#include <limits>


 
#include<exception> // basics of exception classes
#include<stdexcept> // exception ++ (way more standard exception classes )


#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m" 
#define BLUE  "\033[34m"
#define END  "\033[0m"
#define OLIVE "\033[38;5;3m"
#define PURPLE "\033[38;5;5m"
#define ORANGE "\033[38;5;208m"

enum _types {
  _PFLOAT=1,
  _PDOUBLE=2,
  _CHAR =3,
  _INT=4,
  _FLOAT=5,
  _DOUBLE=6,
}; 

class ScalarConverter
{
private:
  ScalarConverter();
public:
    ScalarConverter( ScalarConverter const &other);
    ScalarConverter & operator=(ScalarConverter const &other);
    ~ScalarConverter();
    static void convert(const std::string target);
    
};
int _is_int(std::string str);
int _is_float(std::string str);
int _is_char(std::string str);
int _is_double(std::string str);
int _is_pseudo_double(std::string str);
int _is_pseudo_float(std::string str);

void char_convertion(std::string str);
void int_convertion(std::string str);
void float_convertion(std::string str);
void double_convertion(std::string str);
void pseudo_float_convertion(std::string str);
void pseudo_double_convertion(std::string str);


