#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
class matrix{
    public:
    int rows,cols;
    vector<vector<double>>mat;
    matrix(int r,int c):rows(r),cols(c){
        mat.resize(rows,vector<double>(cols,0.0));
    }
    void fillmatrix(){
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                cin>>mat[i][j];
            }
        }
    }
    void show(){
              for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                cout<<mat[i][j];
            }
            cout<<endl;
        }
        }
        double detm(){
            if(rows!=cols){
                cout<<"must be square matrix"<<endl;
            
            }
            return detmat(mat);}
    double detmat(vector<vector<double>>&mat){
        int n=mat.size();
        if(n==1){
            return mat[0][0];
        }
        double deta=0;
      
        
        for(int p=0;p<n;p++){
             vector<vector<double>>submatrix;//for every column there should be differnt sub matrix
            for(int i=1;i<n;i++){
                  vector<double>row;//we should reset the row matrix every time otherwise previously pushed value will again pushed into the submatrix
                for(int j=0;j<n;j++){
                    if(j!=p){
                        row.push_back(mat[i][j]);
                    }
                }
                submatrix.push_back(row);
            }
            deta+=pow(-1,p)*mat[0][p]*detmat(submatrix);
        }
        return deta;
    }
        
};
int main(){
    matrix m1(3,3);
    m1.fillmatrix();
    m1.show();
  cout<<  m1.detm();
    
}








