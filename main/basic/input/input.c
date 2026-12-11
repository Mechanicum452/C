#include <stdio.h>

int main() {

    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30] = "";

    printf("What is your age?:  ");
    scanf("%d", &age);

    printf("What is your GPA?: ");
    scanf("%f", &gpa);

    printf("What is your grade?: ");
    scanf(" %c", &grade);
    
    // Fix spacing with the fgets() function
    getchar();
    // scanf() can't read white spaces
    printf("What is your full name?: ");
    fgets(name, sizeof(name), stdin);

    printf("\n%d\n", age);
    printf("%.1f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);


    return 0;
}
