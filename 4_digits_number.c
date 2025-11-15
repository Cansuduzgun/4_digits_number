#include <stdio.h>
#include <stdlib.h> 

int main() {
    int number;
    int sum = 0;
    int bölüm;
    int kalan;

    printf("Please enter a 4 digits number for calculating the sum of its digits :");
    scanf("%d", &number); 

    bölüm = number / 1000;
    kalan = number % 1000;
    sum = sum + bölüm;


    bölüm = kalan / 100;
    kalan = kalan % 100;
    sum = sum + bölüm;

    bölüm = kalan / 10;
    kalan = kalan % 10;
    sum = sum + bölüm;

    bölüm = kalan / 1; 
    kalan = kalan % 1; 
    sum = sum + bölüm;

    printf("The sum of the digits of the number you entered is : %d\n", sum);

    return 0; 
}




   