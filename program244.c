#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int StrLenX(char *str)
{
    int iCount = 0;

    while (*str !='\0')
    {
        iCount++;
        str++;
    }

    return iCount;
    
}

int main()
{
    char Arr[100] ={'\0'};
    int iRet = 0;
     

    printf("enter string : \n");
    scanf("%[^'\n]s",Arr);

    iRet = StrLenX(Arr); 
    printf("string lenght is : %d\n",iRet);

    return EXIT_SUCCESS;
}