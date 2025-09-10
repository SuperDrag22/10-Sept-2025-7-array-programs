#include <stdio.h>

int main(){
    int n,i,c=1,src,src_no;
    printf("Enter the number of values to input: ");
    scanf("%d",&n);

    int numarr[n];
    for (i=0;i<n;i++){
        printf("Enter number %d: ",i+1);
        scanf("%d",&numarr[i]);
    }
    printf("Enter the number of elements to seach for: ");
    scanf("%d",&src_no);

    int found=0,ind_;
    while(c<=src_no){
        printf("\nEnter the element to search for: ");
        scanf("%d",&src);
        for (i=0;i<n;i++){
            if (numarr[i]==src){
                found=1;
                ind_ = i;
            }
        }
        if (found){
            printf("Element found at index %d\n",ind_);
        }
        else{
            printf("\nNot found!");
        }
        c++;
        found=0;
        ind_=0;
    }
}