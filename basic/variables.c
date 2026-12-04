#include <stdio.h>

int main() {
    // Variables
    int age = 25;
    int year = 2025;
    int year_born = year - age;
    float gpa = 2.5;
    double pi = 3.141592653589793;
    double e = 2.71828182845905;
    char grade = 'A';
    char name[] = "Anand";
    char email[] = "whatever123@gmail.com";

    // Print statements
    printf("You are %d years old.\n", age);
    printf("The year is %d.\n", year);
    printf("This means you were born in the year %d.\n", year_born);

    // Without decimal point precision
    printf("Your gpa is %f\n", gpa);


    // With decimal point precision
    printf("Your gpa is %.1f.\n", gpa);

    // floating point statements
    printf("pi to 15 digits is %.15lf.\n", pi);

    // floating point statements
    printf("e to 15 digits is %.15lf.\n", e);

    // char print statement
    printf("Your favourite letter is %c.\n", grade);

    // string print statement
    printf("My name is %s.\n", name);

    // email string
    printf("My email is %s\n", email);
    
    return 0;
}