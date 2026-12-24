//Write a program to check co-prime number
//Author : Priyanshu Kumar Sinha // Date : 25 Aug 2022

#include<stdio.h>
#ifndef INCLUDED
#define INCLUDED
#include "36_HCF.c"
#undef INCLUDED
#else
#include "36_HCF.c"
#endif

int isCoPrime(int, int);

#ifndef INCLUDED // skipped when another program includes this file
int main()
{
    int num1, num2;
    printf("Enter two Numbers : ");
    scanf("%d %d", &num1, &num2);

    if(isCoPrime(num1, num2))
        printf("%d and %d are Co primes", num1,num2);
    else
        printf("%d and %d are not Co primes", num1,num2);

    printf("\n");
    return 0;
}
#endif

int isCoPrime(int x, int y)
{
    if(HCF(x,y)==1)
        return 1;
    return 0;
}
