#include<stdio.h>
#include <stdio.h>
#include <math.h>
#include <conio.h>

int main()
{
    float p, t, r, si, ci;
    
    printf("Enter principal amount (p): ");
    scanf("%f", &p);
    
    printf("Enter time in years (t): ");
    scanf("%f", &t);
    
    printf("Enter rate in percent (r): ");
    scanf("%f", &r);

    // Simple Interest formula
    si = (p * t * r) / 100.0;

    // Compound Interest formula
    ci = p * (pow((1 + r / 100), t)) - p;

    printf("Simple Interest = %.3f\n", si);
    printf("Compound Interest = %.3f", ci);

    getch(); // Wait for key press
    return 0;
}

	
	
