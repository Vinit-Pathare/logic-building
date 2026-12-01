#include <iostream>
using namespace std;

float  Average(int Arr[],int iLength)
    {

        int iCnt = 0;
        int iSum = 0;

        for (iCnt = 0;iCnt<iLength;iCnt++)
        {
            iSum = iSum + Arr[iCnt];
            
        }
        return (float)(iSum/(float)iLength);
    }

int  Summation(int Arr[],int iLength)
    {

        int iCnt = 0;
        int iSum = 0;

        for (iCnt = 0;iCnt<iLength;iCnt++)
        {
            iSum = iSum + Arr[iCnt];
            
        }
        return iSum;
    }


int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt =0;
    int iRet = 0;
    float fRet = 0.0f;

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

    iRet = Summation(ptr,iSize);
    cout<<"addition is : "<<iRet<<endl;

    fRet = Average(ptr,iSize);
    cout<<"average is  : "<<fRet<<endl;


    //3-free the memory
    delete []ptr;

    return EXIT_SUCCESS;
    
}


