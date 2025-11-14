#include<iostream>
// using namespace std;

namespace Marvellous
{
    void Display()
    {
     // added std::
       std::cout<<"Inside Display of Marvellous\n";
    }
}
namespace Infosystems
{
    void Display()
    {
        // added std::
        std::cout<<"Inside Display of Infosystems\n";
    }
}
int main()
{
    Marvellous::Display();
    Infosystems::Display();



    return 0;
}