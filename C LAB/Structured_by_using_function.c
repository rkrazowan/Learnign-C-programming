///Structure programing by using user define function
#include<stdio.h>

struct book_details{
    char bk_name[20];
    char author[25];
    int pages;
    float price;
};
void scan_struct(struct book_details book[],int n);
void print_struct(struct book_details book[],int n);

int main()
{
    int n;
    printf("Input the number of book you want to store data:");
    scanf("%d",&n);
    printf("\n");

    struct book_details book[n];
    ///scan the value
    scan_struct(book,n);
    ///printing the value
    print_struct(book,n);

    return 0;
}

void scan_struct(struct book_details book[],int n)
{
    int i;
    for(i=0; i<n; i++)
    {
       printf("Enter the name of your %dth book       : ",i+1);
       scanf("%s",book[i].bk_name);
       printf("Enter the Writer name of your %dth book: ",i+1);
       scanf("%s",book[i].author);
       printf("Enter the page number of your %dth book: ",i+1);
       scanf("%d",&book[i].pages);
       printf("Enter the Price of your %dth book      : ",i+1);
       scanf("%f",&book[i].price);
       printf("\n");
    }
}
void print_struct(struct book_details book[],int n)
{
    int i;
     printf("Information of those book you have entered is:\n");
     for(i=0; i<n; i++)
    {
       printf("Name of your %dth Book       :%s\n",i+1,book[i].bk_name);
       printf("Writer name of your %dth Book:%s\n",i+1,book[i].author);
       printf("Page number of your %dth Book:%d\n",i+1,book[i].pages);
       printf("Price of your %dth Book      :%.2f\n",i+1,book[i].price);
       printf("\n");
    }
}

