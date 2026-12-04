#include <stdio.h>

int a = 10 ;

int main()
{

    int b = 20 ;
    long c = 1000 ;
    char d = 'a' ;
    char name[] = "kong" ;
    float e = 10.0 ;
    double f = 100.0 ;

    unsigned long long g = 1000000 ; // 0b10010101, 0x, 01

    int sec = 365 * 24 * 60 * 60 ;
    int multi = sec * 100 ;
    long long new_multi = (long long)sec * 100 ;

    float x = 1 / 2 ;

    printf("Hello World :\n") ;
    printf("%d %d \n", a, b) ;
    printf("%d \n", (int)sizeof(c)) ; // %d %f %lf %ld %u %llu
    printf("%f %lf \n", e, f) ;
    printf("%d %d %lld \n", sec, multi, new_multi) ;
    printf("%f \n", x) ;

}