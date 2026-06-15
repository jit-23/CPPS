#include "ScalarConverter.hpp"



/* int main(int ac,  const char *av[])
{
    ScalarConverter s1;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;
    std::cout<<YELLOW << "#FLOATS     #"<< END<< std::endl;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;
    
    std::cout << "ex1: 0.0f" << std::endl;
    s1.convert("0.0f");
    std::cout << std::endl;
    std::cout << "ex2: 42.0f" << std::endl;
    s1.convert("42.0f");
    std::cout << std::endl;
    std::cout << "ex3: 12390812390123.0f" << std::endl;
    s1.convert("12390812390123.0f");
    std::cout << std::endl;
    std::cout << "ex4: 42222222222222222.0f" << std::endl;
    s1.convert("42222222222222222.0f");
    std::cout << std::endl;
    std::cout << "ex5: -123423894.0f" << std::endl;
    s1.convert("-123423894.0f");
        std::cout << std::endl;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;
    std::cout<<YELLOW << "#DOUBLE     #"<< END<< std::endl;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;

    std::cout << "ex1: 3." << std::endl;
    s1.convert("3.");
    std::cout << std::endl;
    std::cout << "ex2: 42.0" << std::endl;
    s1.convert("42.0");
    std::cout << std::endl;
    std::cout << "ex3: 12390812390123.0" << std::endl;
    s1.convert("12390812390123.0");
    std::cout << std::endl;
    std::cout << "ex4: 42222222222222222.0" << std::endl;
    s1.convert("42222222222222222.0");
    std::cout << std::endl;
    std::cout << "ex5: -123423894.0" << std::endl;
    s1.convert("-123423894.0");
        std::cout << std::endl;
return 1;

    std::cout<<YELLOW << "#===========#"<< END<< std::endl;
    std::cout<<YELLOW << "#INT        #"<< END<< std::endl;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;

    std::cout << "ex1: 3" << std::endl;
    s1.convert("3");
    std::cout << std::endl;
    std::cout << "ex2: 42" << std::endl;
    s1.convert("42");
    std::cout << std::endl;
    std::cout << "ex3: 12390813" << std::endl;
    s1.convert("12390812390123");
    std::cout << std::endl;
    std::cout << "ex4: -422222" << std::endl;
    s1.convert("-422222");
    std::cout << std::endl;
    std::cout << "ex5: -12323894" << std::endl;
    s1.convert("-12323894");
    std::cout << std::endl;

    std::cout<<YELLOW << "#===========#"<< END<< std::endl;
    std::cout<<YELLOW << "#CHAR       #"<< END<< std::endl;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;

    std::cout << "ex1: a" << std::endl;
    s1.convert("a");
    std::cout << std::endl;
    std::cout << "ex2: G" << std::endl;
    s1.convert("G");
    std::cout << std::endl;
    std::cout << "ex3: ' '" << std::endl;
    s1.convert(" ");
    std::cout << std::endl;
    std::cout << "ex4: !" << std::endl;
    s1.convert("-422222");
    std::cout << std::endl;
    std::cout << "ex5: '!'" << std::endl;
    s1.convert("!");
    std::cout << std::endl;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;
    std::cout<<YELLOW << "#NON VALID  #"<< END<< std::endl;
    std::cout<<YELLOW << "#===========#"<< END<< std::endl;

    std::cout << "ex1: sadsdsasd" << std::endl;
    s1.convert("asddsads");
    std::cout << std::endl;




    //return (av[1])? (s1.convert(av[1]), 0) : ((std::cerr << "Error: Empty value"<< std::endl), 1);
}

 */
int main(int ac, char *av[])
{
    if (ac > 2)
    {
        std::cerr<< "Error:" << RED<< " Invalid number of args!"<<END << std::endl;
        return 0;
    }
    return (av[1])? (ScalarConverter::convert(av[1]), 0) : ((std::cerr << "Error:" <<RED<<" Empty value"<<END<< std::endl), 1);
}
