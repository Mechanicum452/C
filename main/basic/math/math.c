#include <stdio.h>

int main() {

    // Arithmetic operators '=' '+' '-' '*' '/' '%' '++' '--'

    int x = 2;
    int y = 3;
    int z = 0;

    //z = x + y;
    //z = x - y;
    //z = x * y;
    //z = x / y;  //<- cant really divide integers, floats work
    //z = x % y; //<- takes remainder of division.
    
    //Augmented assignment operators explained
    //x++; //<- increments 'x' value by one i.e. 2++ = 3
    //x--; //<- decrements 'x' value by one i.e. 2-- = 1
    //x+=10; //<- changes 'x' value to 10 in this case
    //x-=1; //<- same thing but subtraction
    //x*=2; //<- x = x * 2
    //x/=2; //<- x = x/2, careful of int vs float
    //uncomment any line to test code below.

    printf("%d", z);

    return 0;
}
