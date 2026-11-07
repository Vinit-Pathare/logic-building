#include <iostream>
using namespace std;

class Arithmatic
{
    public:
        int No1;
        int No2;

        Arithmatic(int A,int B)
        {
            No1 = A;
            No2 = B;
        }

        int addition()
        {
            int Ans;
            Ans = No1+No2;
            return Ans;
        }
};


   

int main()
{
    Arithmatic aobj1(10,11);
    Arithmatic aobj2(20,21);

    cout<<aobj1.addition()<<"\n";
    cout<<aobj2.addition()<<"\n";

    
    return EXIT_SUCCESS;
}