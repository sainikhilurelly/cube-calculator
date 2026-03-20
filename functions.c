#include<stdio.h>
#include<string.h>

void happyBirthday(char name[], int age){

    printf("\nHappy birthday to you");
    printf("\nHappy birthday to you");
    printf("\nHappy birthday dear %s", name);
    printf("\nHappy birthday to you");
    printf("\nYou are %d yrs old", age);
}

int main()
{
    char name[50];
    int age;

    printf("Enter your Name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';   // remove newline

    printf("Enter your age: ");
    scanf("%d", &age);

    happyBirthday(name, age);
    return 0;
}




/*#include<stdio.h>
#include <string.h>
void happyBirthday(char name[], int age){

printf("\nhappy birth  to you");
printf("\nhappy birth to you");
printf("\nhappy birth dear %s", name);
printf("\nhappy birth you");
printf("You are %d yrs old ", age);

}

int main()
{

char name[90];
int age;

printf("Enter your Name: ");
fgets(name, sizeof(name)  stdin);

name[strcspn(name, "\n")] = '\0';

printf("Enter your age:");
scanf("%d", &age);

happyBirthday(name, age);
return 0;
}
 */