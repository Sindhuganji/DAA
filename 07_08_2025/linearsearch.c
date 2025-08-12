#include <stdio.h>
#include <stdio.h>
int linearsearch(int arr[],int n,int s){
    int i;
    for(i = 0;i < n;i++){
        if(arr[i] == s){
            break;
        }
    }
    if(i < n){
        return i + 1;
    }
    else{
        return 0;
    }
}
int main(){
    int n,arr[100],i,s,k;
    printf("\nEnter n value: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("\nEnter element at %d: ",i);
        scanf("%d",&arr[i]);
    }
    printf("\nEnter s value: ");
    scanf("%d",&s);
    k = linearsearch(arr,n,s);
    if(k){
        printf("\nElement found at %d",k-1);
    }
    else{
        printf("\nElement Doesnot Exist.");
    }
}