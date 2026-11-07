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
    Arithmatic *aobj = NULL;  //error
    
    aobj = new Arithmatic(10,11); //error

    cout<<aobj->addition()<<endl;
    
    
    
    return EXIT_SUCCESS;
}