#include <iostream>
using namespace std;

template <class T>
class Arithmatic
{
    public:
        T No1;
        T No2;

        Arithmatic(T A,T B)
        {
            No1 = A;
            No2 = B;
        }

        T addition()
        {
            T Ans;
            Ans = No1+No2;
            return Ans;
        }

        T Substraction()
        {
            T Ans;
            Ans = No1-No2;
            return Ans;
        }
};


   

int main()
{
    Arithmatic <double> aobj1(10.5,11.5);  
    

    cout<<aobj1.addition()<<"\n";

    cout<<aobj1.Substraction()<<"\n";
    
    
    return EXIT_SUCCESS;
}