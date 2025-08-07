#include<stdio.h>
#include<pthread.h>

#include<stdlib.h>

typedef struct {
    int *arr;
    int size;

}threadargs;

void *findprime(void *arg)
{
    threadargs * data=(threadargs *) arg;
    int count=0;
    for(int i=0;i<data->size;i++){
        count++;
    }
    pthread_exit("countjfbbjfej");


}

int main() {
   
    threadargs args;
    char *result;
    int n;
    scanf("%d",&n);
    args.arr=(int *)calloc(n,sizeof(int));
    args.size=n;
   printf("enter the values\n");
   for(int i=0;i<n;i++){
    scanf("%d",&args.arr[i]);
   }
   pthread_t t1;
   pthread_create(&t1,NULL,findprime,&args);
   pthread_join(t1,&result);
   printf("%s", result);
   return 0;
}
