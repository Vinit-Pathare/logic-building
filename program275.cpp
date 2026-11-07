#include <iostream>
using namespace std;

class Arithmatic
{
    public:
        float No1;
        float No2;

        Arithmatic(float A,float B)
        {
            No1 = A;
            No2 = B;
        }

        float addition()
        {
            float Ans;
            Ans = No1+No2;
            return Ans;
        }
};


   

int main()
{
    Arithmatic aobj1(10.5f,11.5f);
    Arithmatic aobj2(20.6f,21.6f);

    cout<<aobj1.addition()<<"\n";
    cout<<aobj2.addition()<<"\n";

    
    return EXIT_SUCCESS;
}