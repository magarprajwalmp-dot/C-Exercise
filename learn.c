/*
 * Name: Prajwal Magar
 * Author: C_Programer
 * Create Date :12-08-2026
 */
// linking required library
#include <stdio.h>
// defning a constant value
int LENGTH =20;
// defining a global variable
int max_length = 15;
// delcaring an user defined function
float addnumbers(float a, float b);

int main()
{
    // declaring a local variable
    int localvaraible = 50;
    // accessing a defined constant value
    printf("Max array length is : %d\n", LENGTH);
    // accessing a global variable
    printf("Max input length is : %d\n", max_length);
    //accessing a user defined function
    printf("Summation of 5.5 and 8.3=%f\n", addnumbers(5.5, 8.3));
//defining an user defined function which is declared earlier. 
return 0;
}
float addnumbers(float a, float b)
{
    return a + b;
}
