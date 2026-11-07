#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char Arr[100];

    printf("enter string : \n");
    // scanf("%[^'\n']s",Arr);
    fgets(Arr,sizeof(Arr),stdin);

    printf("ENTER STIRNG IS:%s\n",Arr);
    return EXIT_SUCCESS;
}

