import java.net.*;
import java.io.*;

class Client
{
    public static void main(String Arg[])throws Exception
    {
        System.out.println("Client application is running");
   



        Socket sobj =  new Socket("localhost",2100);    //
        System.out.println("Connection is established with server");

        PrintStream ps = new PrintStream(sobj.getOutputStream());
        BufferedReader br1 = new BufferedReader(new InputStreamReader(sobj.getInputStream()));
        BufferedReader br2 = new BufferedReader(new InputStreamReader(System.in));
        String Str1 , Str2;
        System.out.println("Marvellous chat massanger application started...");
        while(!(Str1 = br2.readLine()).equals("end"))
        {
            ps.println(Str1);
            Str2 = br1.readLine();
            System.out.println("enter the message for server :");
            System.out.println("Server says :"+Str2);
        }
        System.out.println("Thank you for using the Marvellous chat application..");
    }
}