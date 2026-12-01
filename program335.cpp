#include <iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt =0;

    cout<<"enter number of elements";
    cin>>iSize;

    //1- allocate memory
    ptr = new int [iSize];

    //2-use the memory
    cout<<"enter the  elements  : \n";
    for (iCnt = 0;iCnt<iSize;iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"elements of the array are : \n";

    for (iCnt = 0;iCnt<iSize;iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    //3-free the memory
    delete []ptr;

    return EXIT_SUCCESS;
    
}


