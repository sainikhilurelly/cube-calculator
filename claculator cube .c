#include <stdio.h>
#include <math.h>

int main()
{
// square calcultor

double side;

double area;

double surfacearea;

double lateralsurfacearea;

double volume;

printf("Enter side of a cube in cm: ");
scanf("%lf", &side);

area = side * side;

surfacearea = 6 * side * side;

volume = side * side * side;

lateralsurfacearea = 4*side*side;

printf("The area of cube is: %.2lfcm\n " , area);

printf("The surface area of cube is: %.2lfcm^2\n" , surfacearea);

printf("The volume of cube is: %.2lfcm^3\n" , volume);

printf("The lateral surface area of cube is: %.2lfcm^2\n " , lateralsurfacearea);

return 0;
}

