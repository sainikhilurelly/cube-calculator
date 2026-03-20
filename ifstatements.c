#include<stdio.h>
int main(){

int dayoftheweek;

printf("Enter number between (1-7):", dayoftheweek);
scanf("%d", &dayoftheweek);

switch (dayoftheweek)
{
case 1:
  printf("Its MONDAY twin");
  break;

case 2:
printf("Its TUESDAY bro");
break;

case 3:
printf("Its WEDNESDAY buddy");
break;

case 4:
printf("Its THURSDAY mate");
break;

case 5:
printf("Its FRIDAY weekend yayyyyyy!!!!");
break;

case 6:
printf("Its SATURDAY one more day to enjoy!!!!!!!");
break;

case 7:
printf("yayyyyyy its SUNDAY enjoyyyyyyy ");
break;

default:
 printf("are u dumb i told to enter between 1-7 u nigga");
}
}