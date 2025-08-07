#include<iostream>
#include<algorithm>
using namespace std;
template<typename t>
t bb(t arr[],int a){
    for(int i=0;i<a-1;i++){
        for(int j=0;j<a-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i=0;i<a;i++){
        cout<<arr[i]<<" ";
    }
    
}
int main() {
    int x;
    int choice=1;
   
    do{
        cout<< "enter 1 or 0"<<endl;
        cin>>choice;
         cout<<"select the type u want to sort";
        cin>>x;
        switch(x) {
            case 1:{
            int arr[6]={3,5,4,2,8,1};
            int n=sizeof(arr)/sizeof(arr[0]);
            bb(arr,n);}
            break;
            case 2:{
            float arr[5]={1.1,7.7,4.6,9.8,1.2};
            int n1=sizeof(arr)/sizeof(arr[0]);
            bb(arr,n1);}
            break;
            default:
            cout<<"enter the valid case";
            
        }

    }while(choice);
    return 0;
}
