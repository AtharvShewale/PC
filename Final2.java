final class Demo
{
    public int A;
    public int B;

    Demo()
    {
        A = 11;
        B = 21;
    }
   
}
class Hello extends Demo
{
    /* Error when Inheriting the Final class
     firstly it will show erroe due to inheriting final class
    */
}


class Final2
{
    public static void main(String arg[])
    {
       
        Demo D2 = new Demo();
        System.out.println("Value of A is : "+D2.A);
        System.out.println("Value of A is : "+D2.B);
        /* If the class is final still we can initialize the variables inside Constructor 
           and access them
        */
    }
}