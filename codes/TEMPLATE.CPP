#include<iostream>
#include<cmath>
#include<vector>

using namespace std;
template<class T>
class matrix{
    public:
    int r,c;
    vector<vector<T>>mat;
    matrix(int r1,int c1):r(r1),c(c1){
        mat.resize(r,vector<T>(c,0.0));
    }
    void fillmatrix(){
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                cin>>mat[i][j];
            }
        }
    }
    void show(){
              for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                cout<<mat[i][j]<<" ";
            }
            cout<<endl;
        }}
    T deta(){
     
        if(r!=c){
            return -1.0;
        }
        return detmat(mat);
    }
    T detmat(vector<vector<T>>&mat){
           int n=mat.size();
           T deta=0;
           if(n==1){
               return mat[0][0];
           }
           for(int p=0;p<n;p++){
               vector<vector<T>>submat;
               for(int i=1;i<n;i++){
                   vector<T>row;
                   for(int j=0;j<n;j++){
                       if(j!=p){
                           row.push_back(mat[i][j]);
                       }
                   }
                   submat.push_back(row);
                   
               }
                deta+=pow(-1,p)*mat[0][p]*detmat(submat);
           }
           return deta;
    }};
    int main() {
        matrix<char> m1(3,3);
        m1.fillmatrix();
        m1.show();
     cout<<  m1.deta();
    }