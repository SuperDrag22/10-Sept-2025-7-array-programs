#include <stdio.h>

int main(){
    int n,i,n1;
    float avg,sum=0.0;
    printf("Enter the number of values to input: ");
    scanf("%d",&n);

    int numarr[n];
    for (i=0;i<n;i++){
        printf("Enter number %d: ",i+1);
        scanf("%d",&n1);
        numarr[i] = n1;
    }

    for (i=0;i<n;i++){
        sum += numarr[i];
        avg = sum/n;
    }

    printf("Average is: %.2f",avg);
    return 0;
}