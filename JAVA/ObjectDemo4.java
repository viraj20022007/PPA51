class Student implements Cloneable  //class student extends 
{
    public String name;
    public int Age;
    public int Marks;

    public Student(String A, int B, int C)
    {
        this.name = A;
        this.Age = B;
        this.Marks = C;
    }

    public Object clone() throws CloneNotSupportedException
    {
        return super.clone();
    }
}
class ObjectDemo4
{
    public static void main(String A[])
    {
       try
       {

       Student sobj = new Student("sagar",21,89);

       Student sobjX = (Student)sobj.clone();

       System.out.println("name is : "+sobj.name);
       System.out.println("age is : "+sobj.Age); 
       System.out.println("marks is : "+sobj.Marks);

       System.out.println("name is : "+sobjX.name);
       System.out.println("age is : "+sobjX.Age); 
       System.out.println("marks is : "+sobjX.Marks);
       }

        catch(Exception obj)  
        {}
    }
}