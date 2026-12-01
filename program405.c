#include <stdio.h>
#include <stdlib.h>

void strrevx(char *str)
{
      int iLength = 0;
  int iCnt = 0;
  char *start = str;
  char *end = NULL;
  char Temp = '\0';

  //iLength = strlen(str);
  str = str +iLength-1;

  while (*str !=0)
  {
     iLength++;
     str++;
     
  }

  str--;

  end = str;

  while (start<end)
  {
     Temp= *start;
     *start = *end;
     *end = Temp;

    start++;
    end--;
  }
  

}



int main()
{

    char Arr[50]={'\0'};
    printf("enter string : \n");
    scanf("%[^'\n']s",Arr);

    strrevx(Arr);

    PRINTF("REVERSE STRING : %s\n",Arr);
    
    return EXIT_SUCCESS;
}