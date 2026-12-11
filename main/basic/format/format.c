#include <stdio.h>

int main() {
    // Format Specifier = special tokens that begin with '%" symbol,
    // 			  followed by a character that specifies the
    // 			  data and optional modifiers (Width, precision,
    // 			  flags)
    //
    // 			  They control how data is displayed or interpreted.

    int age = 25;
    float price = 19.99;
    double pi = 3.1415926535;
    char currency = '$';
    char name[] = "Joe Mama";

    printf("%d\n", age);
    printf("%.2f\n", price);
    printf("%lf\n", pi);
    printf("%c\n", currency);
    printf("%s\n", name);

    // Width number adds placeholders, 0 fills with zeros, '+' determines +or-.

    int num1 = 1;
    int num2 = 10;
    int num3 = 100;

    printf("%03d\n", num1);
    printf("%03d\n", num2);
    printf("%03d\n", num3);

    // precision alters how many decimals are recorded. Note 19.99 -> 20.00
    // can also add a minimum number to display in front of decimal and '+'
    
    float price1 = 19.99;
    float price2 = 1.50;
    float price3 = -100.00;

    printf("%+7.2f\n", price1);
    printf("%+7.2f\n", price2);
    printf("%+7.2f\n", price3);

    return 0;
}
