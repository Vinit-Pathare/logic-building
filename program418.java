 import java.util.*;
 
class Student
{
     public int Rno;
        public String Name;
        public float Marks;
        public String City;

        public String toString()
        {
            return Rno+"|"+Name+"|"+Marks+"|"+City;
        }
    }

 
 
 class program418
  {
    public static void main(String[] args) 
    {
        Student sobj = new Student();

         sobj.Rno = 11;
        sobj.Name = "Anil";
          sobj.Marks=89.78f;
        sobj.City = "pune";
       

      System.out.println(sobj);

        
 
    
    }

}
