/*#include <stdio.h>
int  square(int num){
 return num * num;

}


int main(){

int x = square(4);
int y = square(9);
int z = square(7);


printf("%d\n", x);
printf("%d\n", y);
printf("%d\n", z);

return 0;
}*/


#include <stdio.h>

int maxbig(int a,int b){

  if (a >= b)
   return a;
 else{
  return b;
 }
 
}

int main(){

int x = maxbig(9,9099090);

printf("%d", x);
}