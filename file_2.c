#include <stdio.h>
#include<string.h>

// How to create a file and written;

int main()
{
    FILE *file;
    char name[20]="Al Amin";
    int length = strlen(name);
    int i;
    file = fopen("test.text", "w");
   
    if (file == NULL)
    {
        printf("File does not Exist");
    }
    else
    {
        printf("File is open\n");
        for(i=0;i<length;i++)
        {
            fputc(name[i],file);
        }

        fclose(file);
    }
    printf("File written successfully\n");

    return 0;
}