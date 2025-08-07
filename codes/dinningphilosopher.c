#include<stdio.h>
#include<unistd.h>
#include<semaphore.h>
#include<stdlib.h>
#include<pthread.h>
void *philo(void *);
sem_t chopstick[5];

int main(){
    int n[5];
    for(int i=0;i<5;i++){
     sem_init(&chopstick[i],0,1);
    }
    pthread_t t[5];
    for(int i=0;i<5;i++){
        n[i]=i;
        pthread_create(&t[i],NULL,philo,(void *)&n[i]);
    }
    for(int i=0;i<5;i++){
        pthread_join(&t[i],NULL);
    }
    return 0;


}
void *philo(void *n){
    int ph=(void *)n; 
    sem_wait(ph);
    sem_wait((ph+1)%5);
    sleep(2);
    sem_post((ph+1)%5);
    sem_post(ph);
}