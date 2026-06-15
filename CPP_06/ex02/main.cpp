#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
    {
        Base *b = new Base;
        Base *random = b->generate();
        b->identify(random);
        delete b;
        delete random;
    }
    {
        Base _base;
        Base &a = *(new A);
        Base &b = *(new B);
        Base &c = *(new C);
        
        _base.identify(&a);
        _base.identify(&b);
        _base.identify(&c);
        delete &a;
        delete &b;
        delete &c;
    }
    
    return 0;
}
