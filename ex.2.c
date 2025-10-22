#include<stdio.h>
#include<conio.h>
#include<math.h>
#define PI 3.14
int main()
{
	float r,l,b,CA,RA;
	printf("enter ratius (r):");
	scanf("%f",&r);
	printf("enter lenth of rectangle(l):");
	scanf("%f",&l);
	printf("enter breadth of rectangl(b):");
	scanf("%f",&b);
	CA= PI*r*r;
	RA=l*b;
	printf("area of the cricle=%0.3f\n",CA);
	printf("area of the rectangle=%0.3f",RA);
	getch();
	return(0);
}
