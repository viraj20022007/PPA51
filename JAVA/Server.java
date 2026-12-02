import java.net.*;
import java.io.*;

class Server
{
    public static void main(String Arg[])throws Exception
    {
        System.out.println("Server application is running");
    
        ServerSocket ssobj = new ServerSocket(2100);
        System.out.println("Server is waiting for client at port number 2100");
    
        Socket sobj = ssobj.accept();
    
        System.out.println("Connection is established with client...");
    
        PrintStream ps = new PrintStream(sobj.getOutputStream());
        BufferedReader br1 = new BufferedReader(new InputStreamReader(sobj.getInputStream()));
        BufferedReader br2 = new BufferedReader(new InputStreamReader(System.in));
        String Str1 , Str2;
        System.out.println("Marvellous chat massanger application started...");
       while((Str1 = br1.readLine()) != null)
       {

        System.out.println("Client says : "+Str1);
        System.out.println("enter the message for client : ");
        Str2 = br2.readLine();
        ps.println(Str2);
       }
        System.out.println("Thank you for using the Marvellous chat application..");       
    }
}