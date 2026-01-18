#include<stdio.h>

//How to create a file;


int main()
{
    FILE *file;
    file = fopen("test.text","w");

    if(file==NULL)
    {
        printf("File does not Exist");
    }
    else 
    {
        printf("File is open");
        fclose(file);
    }



    return 0;
}