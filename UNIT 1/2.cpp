#include <iostream>
using namespace std;

struct Term{
    int row, col, val;
};

int main(){
    int m,n;
    cout <<"enter the number of rows and columns"<<endl;
    cin>>m>>n;

    int a[20][20];
    cout<<"enter matrix element"<<endl;
    int count=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
          cin>>a[i][j];
          if(a[i][j] !=0) 
          count++;
        }
    }

    Term sparse[100];
    sparse[0].row=m;
    sparse[0].col=n;
    sparse[0].val=count;

    int k=1;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]!=0)
            {
                sparse[k].row=i;
                sparse[k].col=j;
                sparse[k].val=a[i][j];
                k++;
            }
        }
    }

    cout<<"sparse amtrix"<<endl;
    for(int i=0;i<=count;i++){
        cout<<sparse[i].row<<""<<sparse[i].col<<""<<sparse[i].val<<""<<endl;
    }
    
     Term trans[100];
     trans[0].row=sparse[0].col;
     trans[0].col=sparse[0].row;
     trans[0].val=sparse[0].val;

     for(int i=1;i<=count;i++){
        trans[i].row=sparse[i].col;
     trans[i].col=sparse[i].row;
     trans[i].val=sparse[i].val;
     }

 cout<<"Transpose matrix"<<endl;
    for(int i=0;i<=count;i++){
        cout<<trans[i].row<<""<<trans[i].col<<""<<trans[i].val<<""<<endl;
    }
return 0;
        }
    



