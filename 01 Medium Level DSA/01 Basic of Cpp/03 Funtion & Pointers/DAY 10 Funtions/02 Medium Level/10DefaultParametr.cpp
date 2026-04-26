// #include <iostream>
// using namespace std;
// void fun( int x = 7, int y = 8) // In this Case x and y act as a Default Para. 
// {
//     cout<<x<<" "<<y<<endl;
    
// }

// int main()
// {   fun();     // 7 8
//     fun(2,4);  // 2,4
//     fun(6);    // 6,8

//     return 0;
// }


// #include <iostream>
// using namespace std;
// void fun( int x = 7, float y = 8.9) // In this Case x and y act as a Default Para. 
// {
//     cout<<x<<" "<<y<<endl;
    
// }

// int main()
// {   fun();     //  7 8.9
//     fun(2,4);  //  2 4
//     fun(6);    //  6 8.9
//     fun(6.89);  // 6 8.9
//     return 0;
// }



#include <iostream>
using namespace std;
void fun( int x = 7, bool y = true) // In this Case x and y act as a Default Para. 
{
    cout<<x<<" "<<y<<endl;
    
}

int main()
{   fun();     // 7 1
    fun(2,4);  // 2 1
    fun(6);    // 6 1
    fun(0,0);  // 0 0
    fun(2,0);  // 2 0

    return 0;
}




