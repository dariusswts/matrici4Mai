#ifndef algoritmMatrici.h
#define algoritmMatrici.h
#include <iostream>
#include <fstream>
using namespace std;

///
void citire(int v[100][100],int &n,int &m){
    ifstream citi("data.txt");
    citi>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            citi>>v[i][j];
        }
    }
}

///
void afisareMatrici(int v[100][100],int &n,int&m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}

/*
1 2 3 4
4 3 2 1
5 6 7 8
8 7 6 5

afiseaza 1 3 7 5
*/
/// afisare diagonalei pricnipale
void afDiagonalaPrincipala(int v[100][100],int &n){
    for(int i=0;i<n;i++){
        cout<<v[i][i];
    }
}

// 00 01 02 03   4 linii si 4coloane
// 10 11 12 13
// 20 21 22 23
// 30 31 32 33
//trebuie sa afiseze 03 12 21 30
/*
n=4
i=1 i<=n     cout           i++
 1   da    v[1][4-1+1]       2
 2   da    v[2][4-2+1]       3
 3   da    v[3][4-3+1]       4
 4   da    v[4][4-4+1]       5
 5   nu -----------------
 */
//diagonala secundara i+j=n-1 j=n-1-i
void afDiagonalaSecundara(int v[100][100],int n){
    for(int i=0;i<n;i++){
        cout<<v[i][n-i-1]<<" ";
    }
}

///afisarea triunghiului  de asupra diagonale principale  n=4
//// 00 01 02 03   => 01 02 03
//   10 11 12 13         12 13
//   20 21 22 23            23
//   30 31 32 33

void triunghiSuperior(int v[100][100],int &n, int &m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i<j){
                cout<<v[i][j]<<" ";
            }
        }
    }
}

///afisare triunghiului de sub diagonala principala n=4
//// 00 01 02 03   =>
//   10 11 12 13     10
//   20 21 22 23     20 21
//   30 31 32 33     30 31 32


void triunghiSubPrin(int v[100][100],int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i>j){
                cout<<v[i][j]<<" ";
            }
        }
    }
}

///afisare tiunghi de asupra diagonalei secundare
//// 00 01 02 03   =>00 01 02
//   10 11 12 13     10 11
//   20 21 22 23     20
//   30 31 32 33

void triunghiSupSec(int v[100][100],int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i+j<n-1){
                cout<<v[i][j]<<" ";
            }
        }
    }
}

///afisare tiunghi de sub diagonala secundara
//// 00 01 02 03   =>
//   10 11 12 13           13
//   20 21 22 23        22 23
//   30 31 32 33     31 32 33
void triunghiSubSec(int v[100][100],int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i+j<n-1){
               cout<<v[i][j]<<" ";
            }
        }
    }
}


/// triunghiuri isoscele dintre diagonala principala si secundara
//// 00 01 02 03 04    =>  01 02 03
//   10 11 12 13 14           12
//   20 21 22 23 24            N
//   30 31 32 33 34
//    22
// 31 32 33 S

/// pt triunghiul din Nord este i<j&&i+j<n-1
/// pt triunghiul din Sud este  i>j&&i+j>n-1
/// pt triunghiul din vest este i>j&&i+j<n-1
/// pt triunghiul din Est  este i>j&&i+j<n-1
void triunghiuriIsoscele(v[100][100],int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i<j&&i+j>n-1){
                cout<<a[i][j];
            }
        }
    }
}

///











#endif // algoritmMatrici.h
