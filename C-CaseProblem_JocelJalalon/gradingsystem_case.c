/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char name[] = "Jocel I. Jalalon";   
    char id[] = "2025306318";           
    float grade;

    printf("Name: %s\n", name);
    printf("ID Number: %s\n", id);
    printf("------------------------------\n");

    printf("Enter your grade: ");
    scanf("%f", &grade);

    printf("Result: ");

    if (grade >= 90 && grade <= 100) {
        printf("WOW! Gravi ka! \n");
    } else if (grade >= 80 && grade < 90) {
        printf("Very Good! Malipay gyud imong Mama \n");
    } else if (grade >= 70 && grade < 80) {
        printf("Good! Importante pasar!\n");
    } else if (grade >= 60 && grade < 70) {
        printf("Bawi sunod sem!\n");
    } else if (grade >= 0 && grade < 60) {
        printf("Ayay bagsak man\n");
    } else {
        printf("Invalid grade input.\n");
    }

    return 0;
}
