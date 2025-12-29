 #include<stdio.h>

void main()
{
    FILE *file;
    char c;
    printf("Data Input: \n\n");
    file=fopen("input","w");
    while((c=getchar()) != EOF)
        printf("%c",file);
    fclose(file);

    printf("\nData Output:\n\n");
    file=fopen("input","r");
    while((c=getc(file)) != EOF)
        printf("%c",c);
    fclose(file);
}


