#include <stdio.h>
int Binarysearch(int arr[],int low,int high,int s){
    int mid,n,i;
    n=high-low+1;
    mid=(int)(low+high)/2;
    if(arr[mid]==s){
        return mid;
    }
    else if(s<arr[mid]){
        return (Binarysearch(arr,low,mid-1,s));
    }
    else if(s>arr[mid]){
        return (Binarysearch(arr,mid+1,high,s));
    }
    return 0;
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
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    k=Binarysearch(arr,0,n-1,s);
    if(k>=0){
        printf("\nElement found at %d",k);
    }
    else{
        printf("\nElement Doesnot Exist.");
    }
}