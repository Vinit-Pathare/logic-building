#include <stdio.h>
#include <stdlib.h>

void CountFrequencyX(char *str)
{
    int iCountSmall = 0, iCountCapital =0,  iCountDigits =0, iCountSpecial = 0;

    while (*str !='\0')
    {
        if (*str>='A'  &&  *str<='Z')
        {
            iCountCapital++;
        }
        else if((*str>='a'  &&  *str<='z'))
        {

            iCountSmall++;
        }
        else if(*str >= '0' && *str <= '9')
        {
            iCountDigits++;
        }
        else
        {
            iCountSpecial++;
        }
        str++;
    }
    printf(" number capital letters : %d\n",iCountCapital);
    printf(" number small letters : %d\n",iCountSmall);
    printf(" number digits : %d\n",iCountDigits);
    printf(" number of special symbols : %d\n",iCountSpecial);
    
    
     
}
    


int main()
{
    char Arr[100] ={'\0'};
    
     

    printf("enter string : \n");
    scanf("%[^'\n]s",Arr);

     CountFrequencyX(Arr); 
    

    return EXIT_SUCCESS;
}