#include<stdio.h>
void main()
{

    FILE *file;
    char name[50];

    file= fopen("test.txt","w");
    printf("File is opened\n");
    printf("Enter Your Name:");
    gets(name);
    fputs(name,file);
    printf("File is written successfully");
    fclose(file);

    getch();

}
