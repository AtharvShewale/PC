#include<iostream>
using namespace std;

int main()
{
    enum days {Sunday, Monday, Tuesday, Wednesday};

    cout<<Sunday<<"\n";
    cout<<Monday<<"\n";
    
    enum Months {January = 10, February = 20, March, April};

    cout<<January<<"\n";
    cout<<February<<"\n";
    cout<<March<<"\n";
    cout<<April<<"\n";
    
    return 0;
}

/*

&   Bitwise and
|   Bitwise Or
^   Bitwise Xor
~   Bitwise Tilda
<<  Bitwise Left shift
>>  Bitwise Right shift

*/