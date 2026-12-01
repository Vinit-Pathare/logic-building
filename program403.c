#include <stdio.h>
#include <stdlib.h>





int main()
{

    char Arr[50]={'\0'};
    printf("enter string : \n");
    scanf("%[^'\n']s",Arr);

    strrev(Arr);

    PRINTF("REVERSE STRING : %s\n",Arr);
    
    return EXIT_SUCCESS;
}