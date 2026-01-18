#include<stdio.h>
#include<string.h>

int main()

{
FILE *file;
char name[30];

file= fopen("testa.text","a"); // sob lekha store kora thakbe testa file a ; a jodi dei(appand)


if(file==NULL)
{
    printf("file does not exist");
}
else
{
    printf("File is opened\n");
    printf("Enter your full name = ");
    gets(name);

    fputs(name,file);
    fputs("\n",file);

    fclose(file);
}
printf("File written successfully");
    return 0;
}