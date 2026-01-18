#include<stdio.h>
#include<string.h>



int main()
{
FILE *file;
file = fopen("testb.text","w");

char name[20];
int age;

if(file==NULL)
{
    printf("file does not exist");
}
else
{
    printf("File opened\n");
    printf("Enter Name = ");
    gets(name);
    printf("\nEnter age = ");
    scanf("%d",&age);

    fputs(name,file);
    fputs("\n",file);

    fprintf(file, "Name = %s Age = %d",name,age);

    fclose(file);
}
printf("\nfile written successfully");

    return 0;
}