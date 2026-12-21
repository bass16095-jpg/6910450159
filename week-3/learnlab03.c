#include <stdio.h>
#include <stdlib.h>


int c = 10;
int add (int a, int b){
    a = a*c;
    int result = a+b ;
    return result;
}
//void printLine(int n);

//int factorial (int n ){
    //int fac = 1 ;
    //for (int i=1 ; i<= 5; i++){
        //fac *= i;
//    }
//}
int main()
{
    //char line [20] = "";
    //printf("Enter string1: ");
    //fgets(line, 20, stdin);
    //printf("Enter string2: ");

    //int a = atoi(line);
    //printf("int %d\n", a);
    
{
    int a = 3;
    int x = add (a, 4);
    printf("x = %d,a = %d\n", x, a);
}
}
//void printLine(int n){
    //for (int i =0; i < n; i++);
    

//}