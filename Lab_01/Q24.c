
//  WRITE A C PROGRAM TO FIND THE VALUE OF Y USING

//  Y(x,n) =

// 1+x where n=1
// 1+x/n where n=2
// 1 +x(power)n     when n=3
// 1 + nx when n>3 or n<1

#include<stdio.h>
int main()
{
    float n, y, z, x;
    printf("Give value of n : ");
    scanf("%f", &n);

    printf("Give value of x : ");
    scanf("%f", &x);

    if(n == 1){
        y = 1 + x;
        printf("y = %.2f", y); 
    }

    else if(n == 2 ){
        y = 1 + x/n;
        printf("y = %.2f", y); 
    }

    else if(n == 3){
        z = x*x*x;
        y = 1 + z;
        printf("y = %.2f", y); 
    } 

    else if(n>3 || n<1){
        y = 1 + n*x;
        printf("y = %.2f", y); 
    }

    else{printf(" you enter Invalid value");}
    return 0;

}