#include<iostream>
using namespace std;
class matrix{
    protected:
    int r,c;
    int **data;
    public:
    matrix(int r1,int c1):r(r1),c(c1){
        data=new int*[r];
        for(int i=0;i<r;i++){
            data[i]=new int[c];
        }
    }
    void fillmatrix(){
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
              cin>>data[i][j];
            }
        }
    }
 virtual void show(){
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
              cout<<data[i][j]<<" ";
            }
            cout<<endl;
        }}
        matrix &operator=(const matrix &other){
            if(this!=&other){
               
                r=other.r;
                c=other.c;
                 data=new int*[r];
        for(int i=0;i<r;i++){
            data[i]=new int[c];
        }
         for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
           data[i][j] = other.data[i][j];
            }
        }
        
                
            }
            return *this;
        }};
        class matrixa:public matrix{
            public:
            matrixa(int r2,int c2):matrix(r2,c2){
                
            }
            void show() override {
                 for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
              cout<<data[i][j]<<" ";
            }
            cout<<endl;
        }
                 }
        };
        class matrixb:public matrixa{
            public:
            matrixb():matrixa(3,3){
                
            }
            void show() override{
                  for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
              cout<<data[i][j]<<" ";
            }
            cout<<endl;
        }
                
            }
            
        };
        int main(){
           /* matrix m1(2,4);
            m1.fillmatrix();
            m1.show();
            matrix m2(3,3);
            m2.fillmatrix();
            m2.show();*/
            matrixb m3;
            m3.fillmatrix();
            m3.show();
            matrixb m2;
            m2=m3;
            m2.show();
        }
        
        