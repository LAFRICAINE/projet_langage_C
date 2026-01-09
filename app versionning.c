#include <stdio.h>
int main(){
int a,b,somme,difference;
printf("saisissez deux valeurs entieres:");
scanf("%d %d",&a,&b);
if (a>0 && b>0 && a%2==0 && b%2==0){
    printf("somme:%d\n",a+b);

    }
if (a<0 && b<0 && a%2 !=0 && b%2!=0){
    printf("difference:%d\n",a-b);

    }
if (b!=0){
    printf("division:%.2f\n",(float)a/b);
    }
    else {
        printf ("division impossible\n");
    }



return 0;
}
