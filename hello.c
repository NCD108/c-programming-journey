#include <stdio.h>
#include <string.h>


int main(){
    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30] = "";

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your GPA: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade); // Note the space before %c to consume any leftover newline character 

    getchar();
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin); // Use fgets to read a string with spaces
    name[strlen(name) - 1] = '\0'; // Remove the newline character from the end of the string   

    printf("Your name is %s\n", name);
    printf("Your age is %d\n", age);
    printf("Your GPA is %.2f\n", gpa);
    printf("Your grade is %c\n", grade);
    
    
    printf("%s\n", "Hello, World!");

    return 0;
}