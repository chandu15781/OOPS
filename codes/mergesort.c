#include<stdio.h>
void merge(int *a,int *la,int *ra){
    int ll=sizeof(la);
    int rl=sizeof(ra);
    int i=0,k=0,j=0;
    while(i<ll && j<rl){
        if(la[i]<ra[j]){
            a[k]=la[i];
            i++;
            k++;
        }
        else{
            a[k]=ra[j];
            j++;
            k++;
        }

    }
    while(i<ll){
        a[k]=la[i];
        k++;
        i++;
    }
    while(j<rl){
        a[k]=ra[j];
        k++;
        j++;
    }
    for(int i=0;i<(ll+rl);i++){
        printf("%d\t",a[i]);
    }
}
void mergesort(int *a,int n){
    if(n<2){
        return;
    }
   int mid=n/2;
   int la[mid];
   int ra[n-mid];
for(int i=0;i<mid;i++){
    la[i]=a[i];
}
for(int i=0;i<n-mid;i++){
    ra[i]=a[mid+i];}
   mergesort(la,mid);
   mergesort(ra,n-mid);
   merge(a,la,ra);
}
int main() {
    int a[10]={3,9,5,66,3,7,9,8,2,55};
    int n=sizeof(a)/sizeof(a[0]);
    mergesort(a,n);
}