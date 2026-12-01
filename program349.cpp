#include <iostream>
using namespace std;

class  Number
{
    public:
        int *Arr;
        int iLength;
        
        Number(int iSize)
        {
            cout<<"inside constructor\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"inside desrtuctor\n";
            delete [] this->Arr;
        }

};



int main()
{
    //step1 allocate memory
    Number *number1= new Number(5);
    
    Number *number2= new Number(7);

    //step2 use the  memory

    //step 3 deallocate the memory
   

    return EXIT_SUCCESS;
}