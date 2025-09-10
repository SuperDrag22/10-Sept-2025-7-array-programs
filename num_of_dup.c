#include <stdio.h>

int main(){
    int n,i,count=0,n1,j;
    printf("Enter the number of values to input: ");
    scanf("%d",&n);

    int numarr[n];
    for (i=0;i<n;i++){
        printf("Enter number %d: ",i+1);
        scanf("%d",&n1);
        numarr[i] = n1;
    }
    int total=0,x=0;
    for (i=0;i<n;i++){
        count=0;
        for (j=0;j<n;j++){
        if (i!=j && numarr[i] == numarr[j]){
            count++;
            }
        }
        if (count>1){
            x += 1;
        }
    }
    printf("Total number of duplicates: %d",x);        
    return 0;
}