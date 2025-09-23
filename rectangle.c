#include<stdio.h>
int main() {
   
   float length, width, area;

 //Calculate the area of the rectangle
   
   printf("Enter the size of the Length:");
   scanf("%f", length);

   printf("Enter the size of the width:");
   scanf("%f", width);

    area= length*width;

   printf("Area of the reactangle is: %2f", area);
 
return 0;
}  
