#include <stdio.h>
#include <string.h>
struct product{
    int id;
    char name[200];
    int q;
    float p;
};
int main(){
    struct product a[100];
    int n,i,hq=0,hp=0;
    float total=0;
    printf("Enter number of products: ");
    while(scanf("%d",&n)!=1||n<1||n>100){
        while(getchar()!='\n');
        printf("Invalid input. Enter number of products (1-100): ");
    }
    for(i=0;i<n;i++){
        printf("\nEnter details of product %d:\n",i+1);
        printf("Enter product ID: ");
        while(scanf("%d",&a[i].id)!=1||a[i].id<=0){
            while(getchar()!='\n');
            printf("Invalid input. Enter a positive product ID: ");
        }
        printf("Enter product name: ");
        getchar();

        if(fgets(a[i].name,200,stdin)==NULL){
            printf("Invalid input. Enter product name again: ");
            i--;
            continue;
        }
        a[i].name[strcspn(a[i].name,"\n")]='\0';
        while(a[i].name[0]=='\0'){
            printf("Invalid input. Enter product name again: ");
            if(fgets(a[i].name,200,stdin)==NULL)
                continue;
            a[i].name[strcspn(a[i].name,"\n")]='\0';
        }
        printf("Enter quantity: ");
        while(scanf("%d",&a[i].q)!=1||a[i].q<0){
            while(getchar()!='\n');
            printf("Invalid input. Enter a non-negative quantity: ");
        }
        printf("Enter price: ");
        while(scanf("%f",&a[i].p)!=1||a[i].p<0){
            while(getchar()!='\n');
            printf("Invalid input. Enter a non-negative price: ");
        }
        total=total+(a[i].q*a[i].p);
        if(a[i].q>a[hq].q)
            hq=i;
        if(a[i].p>a[hp].p)
            hp=i;
    }
    printf("\nTotal inventory value: Rs. %.2f\n",total);
    printf("\nProduct with highest quantity:\n");
    printf("ID: %d\n",a[hq].id);
    printf("Name: %s\n",a[hq].name);
    printf("Quantity: %d\n",a[hq].q);
    printf("\nProduct with highest price:\n");
    printf("ID: %d\n",a[hp].id);
    printf("Name: %s\n",a[hp].name);
    printf("Price: Rs. %.2f\n",a[hp].p);
    printf("\nInventory details:\n");
    for(i=0;i<n;i++){
        printf("\nID: %d\n",a[i].id);
        printf("Name: %s\n",a[i].name);
        printf("Quantity: %d\n",a[i].q);
        printf("Price: Rs. %.2f\n",a[i].p);
    }
    return 0;
}
