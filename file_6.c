#include<stdio.h>
#include<string.h>

int main()
{
    FILE *file;
    file = fopen("student.txt","a");
    char name[20];
    int age,phone,num;

    if(file==NULL)
    {
        printf("Does not exist file");
    }
    else
    {
        printf("File opened");
        printf("\nEnter number of students = ");
        scanf("%d",&num);

        for(int i=0;i<num;i++)
        {
            printf("\nEnter student name = ");
            scanf(" %[^\n]",name);

            printf("\nEnter student age = ");
            scanf("%d",&age);

            printf("\nEnter phone number = ");
            scanf("%d",&phone);

            fprintf(file,"%s\t\t%d\t%d\n",name,age,phone);
        }

        fclose(file);
        
    }


    return 0;
}