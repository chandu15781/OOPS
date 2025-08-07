#include<stdio.h>
#include<stdlib.h>
void swap(int *a,int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int partition(int start,int end,int *arr){
   int pivot= arr[end];
   int pivotindex=start;
   
   for(int i=start;i<end;i++){
       
   if(arr[i]<pivot){
      swap( &arr[pivotindex],&arr[i]);
       pivotindex++;
     }
       
   }
   swap(&arr[pivotindex],&arr[end]);
   return pivotindex;
}

void quicksort(int start,int end,int *a) {
    if(start<end){

    
    
      int pivot=partition(start,end,a);
      printf("the pivot is%d",pivot);
      printf("\n");
      for(int i=start;i<pivot;i++){
          printf("%d",a[i]);
          printf("\t");
      }
      printf("\n");
        printf("the after pivot is%d\n",pivot);
      for(int i=pivot+1;i<=end;i++){
           printf("%d",a[i]);
          printf("\t");
      }
       printf("\n");
      
 quicksort(start,pivot-1,a);
 
 quicksort(pivot+1,end,a);
}
}

void display(int *a){
     for(int i=0;i<7;i++){
        printf("%d\t",a[i]);
    }
    return ;
}
int main() {
    int a[7]={4,5,2,6,7,0,1};
    quicksort(0,6,a);
   display(a);
    return 0;
    }