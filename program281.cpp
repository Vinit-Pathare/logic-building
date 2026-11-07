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
    Arithmatic <int> aobj1(10,11);
    Arithmatic <float> aobj2(10.6f,11.6f);  
    

    cout<<aobj1.addition()<<"\n";
    cout<<aobj2.addition()<<"\n";
    
    
    
    
    return EXIT_SUCCESS;
}