#include<iostream>
using namespace std;
template<typename t>
t bs(t arr[],int start,int end,t foundelement){
    while(start<=end){
        int middle=start+(end-start)/2;
        if(arr[middle]==foundelement){
        return middle;
        } 
        if(arr[middle]<foundelement){
            start=middle+1;
           }
           else{
            end=middle-1;
           }

}
return -1; }
int main() {
    int n=6;
    int s=0;
    int e=n-1;
    int x;
    do{
        cout<<"case number"<<endl;
        cin>>x;
        switch(x) {
            case 1:{
            int array[6]={1,2,3,4,5,6};
            cout<<"enter search element"<<endl;
            int y;
            cin>>y;
            int a=bs(array,0,n-1,y);
            if(a==-1){
                cout<<"element not found"<<endl;
            }
            else{
                cout<<a<<endl;
            }}
            break;
            case 2:{
            double array1[6]={1.1,2.4,6.5,8.6,9.0,10.43};
              cout<<"enter search element"<<endl;
             double y1;
            cin>>y1;
             int b=bs(array1,0,n-1,y1);
            if(b==-1){
                cout<<"element not found"<<endl;
            }
            else{
                cout<<"index number of the element"<<b<<endl;
            }}
            break;
           
        }


    }while(x);
    

}