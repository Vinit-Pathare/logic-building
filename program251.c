#include <stdio.h>
include <stdlib.h>

int CountSpaceX(char *str)
{
    int iCount = 0;

    while (*str !='\0')
    {
        if (*str !=' ')  
        {
            iCount++;
        }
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

    iRet = CountSpaceX(Arr); 
    printf("frequency of white space : %d\n",iRet);

    return EXIT_SUCCESS;
}