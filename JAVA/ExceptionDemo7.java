import java.io.*;

class ExceptionDemo7
{
    public static void main(String A[])
    {

        try
        {
        BufferReader bobj = new BufferReader(new InputStreamReader(System.in))

        System.out.println("enter your name : ");
        String name = bobj.readLine();

        System.out.println("enter your age :");
        int Age = integer.parseInt(bobj.readLine());

        System.out.println("your name : "+name);
         System.out.println("your age : "+Age);
 
        }
    }
    catch(Exception obj)
    {}
}