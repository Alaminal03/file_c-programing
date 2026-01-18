#include<stdio.h>
#include<string.h>

//Read the file

int main()
{
    
    FILE *file;
    file = fopen("testa.text","r");
    char ch;

   if(file==NULL)
   {
    printf("Not exist file");
   }
   else
   {
    printf("File opened\n");
    while(!feof(file))
    {
        ch = fgetc(file);
        printf("%c",ch);
    }
   }

   fclose(file);


    return 0;
}