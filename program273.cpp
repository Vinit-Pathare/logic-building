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
    Arithmatic aobj(10,11);

    cout<<aobj.addition()<<"\n";

    
    return EXIT_SUCCESS;
}