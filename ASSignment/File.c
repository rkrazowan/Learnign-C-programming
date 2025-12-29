 #include<stdio.h>


int main()
{
    FILE *file;
    file=fopen("details.text","w");

    char name[20],address[30],ph_no[11],date_of_birth[20];

    printf("Enter Your Name         :");
    gets(name);
    printf("Enter Address           :");
    gets(address);
    printf("Enter Your Phone Number :");
    gets(ph_no);
    printf("Enter Your Date of birth:");
    gets(date_of_birth);
    fprintf(file,"Name:%s\nAddress:%s\nPhone Number:%s\nDate Of Birth:%s\n",name,address,ph_no,date_of_birth);
    fclose(file);

    file=fopen("details.text","r");


    printf("%s",fgets(name, 20, file));
    printf("%s",fgets(address, 20, file));
    printf("%s",fgets(ph_no, 10, file));
    printf("%s",fgets(date_of_birth, 10, file));

    fclose(file);


    return 0;
}



