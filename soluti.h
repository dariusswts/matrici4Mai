#ifndef soluti.h
#define soluti.h
#include <iostream>
#include <fstream>
using namespace std;
void citire(int v[100][100],int &n,int &m){
    ifstream citi("data.txt");
    citi>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            citi>>v[i][j];
        }
    }
}
void afisareMatrici(int v[100][100],int &n,int&m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}
int cmmdc(int a,int b){
    while(a!=b){
        if(a>b){
            a=a-b;
        }else{
            b=b-a;
        }
    }
    return a;
}
int cmmdcDiagP(int a[100][100],int n){
    int v=a[0][0];
    for(int i=1;i<n;i++){
        v=cmmdc(v,a[i][i]);
    }
    return v;
}
//////////////////////////////////////////////
void solutie2A(){
    int a[100][100],n,m;
    citire(a,n,m);
    cout<<cmmdcDiagP(a,n);
}
//////////////////////////////////////////////


bool esteSimetrica(int a[100][100],int n){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i][j]!=a[j][i]){
                return false;
            }
        }
    }
    return true;
}
//////////////////////////////////////////////
void solutie2B(){
    int a[100][100],n,m;
    citire(a,n,m);
    cout<<esteSimetrica(a,n);
}
//////////////////////////////////////////////
//////////////////////////////////////////////


int triunghiIsoscell(int a[100][100],int n){
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i<j&&i+j<n-1){
                int x=a[i][j];
                int u=x%10;
                int p=x/10;
                if(p==u){
                    cnt++;
                }
            }
        }
    }
    return cnt;
}

//////////////////////////////////////////////
void solutie2C(){
    int a[100][100],n,m;
    citire(a,n,m);
    cout<<triunghiIsoscell(a,n);
}
//////////////////////////////////////////////
//////////////////////////////////////////////


void inlocuirek(int a[100][100],int n,int k){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i+j>n-1&&a[i][j]==k){
                a[i][j]=0;
            }
        }
    }
}
//////////////////////////////////////////////
void solutie2D(){
    int a[100][100],n,m,k;
    cin>>k;
    citire(a,n,m);
    afisareMatrici(a,n,m);
    cout<<"inainte de inlocuire "<<endl;
    inlocuirek(a,n,k);
    afisareMatrici(a,n,m);
    cout<<"dupa inlocuire "<<endl;
}


//////////////////////////////////////////////
//////////////////////////////////////////////
/*
void minMax(){
    int minN=9999,maxS=-1;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i+j<n-1&&a[i][j]<minN){
                minN=a[i][j];
            }
            if(i+j>n-1&&a[i][j]>maxS){
                maxS=a[i][j];
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]==minN){
                a[i][j]=maxS;
            }
            else if(a[i][j]==maxS){
                a[i][j]=minN;
            }
        }
    }
}
*/
void solutie2J(){
    int a[100][100],n,m;
    citire(a,n,m);
//    minMax();
    afisareMatrici(a,n,m);
}

#endif // soluti.h
