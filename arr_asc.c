#include <stdio.h>

int main(){
    int n,i,n1;
    printf("Enter 5 numbers!\n");

    int numarr[5];
    for (i=0;i<5;i++){
        printf("Enter number %d: ",i+1);
        scanf("%d",&n1);
        numarr[i] = n1;
    }
    int temp;
    for (i=0;i<5;i++){
        for (int j=i+1;j<5;j++){
            if (numarr[j]<numarr[i]){
                temp = numarr[i];
                numarr[i] = numarr[j];
                numarr[j] = temp;
            }
        }
    }

    for (i=0;i<5;i++){
        printf("%d ",numarr[i]);
    }

}