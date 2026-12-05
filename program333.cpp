#include <iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout<<"enter number of elements";
    cin>>iSize;

    //1- allocate memory
    ptr = new int [iSize];

    //2-use the memory


    //3-free the memory
    delete[] ptr;

    

    return EXIT_SUCCESS;
    
}


