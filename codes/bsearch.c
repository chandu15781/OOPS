int binarysearch(int low,int high,key){

    if(low==high){
        if(key==a[low]){
            return low;
        }
    else{
        return 0;
    }
    mid=(low+high)/2;
    if(a[mid]>key){
        binarysearch(0,mid-1,key);
    }
    else{
         binarysearch(mid+1,high,key);
    }
}
#include<stdio.h>
int main(){
    int n;
    //enter the size of array

    scanf("%d",&n);
    int a[n];
    int low=0;
int high=n-1;
printf("enter the elements");
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
int x=binarysearch(0,n-1,key);
if(x==key){
    printf("%d",x);
}
else{
    printf("key doesnot found");
} 
return 0;
}