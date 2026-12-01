 import java.util.Scanner;
 
 class program342
{
    public static void main(String[] args) 
    {
        //int Arr[5]= {10,20,30,40,50}; //not allowed
        int Arr[] = new int[5];
        int iCnt = 0;

        Scanner scanner = new Scanner(System.in);


        System.out.println("enter the elements :");

        for(iCnt=0;iCnt<Arr.length;iCnt++)
        {
            Arr[iCnt] = scanner.nextInt();
        }
        System.out.println("elements of an array are :");
        for(iCnt=0;iCnt<Arr.length;iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }

    }
    
}