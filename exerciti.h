#ifndef exerciti.h
#define exerciti.h
#include <iostream>
#include <fstream>
using namespace std;

///1
int sumaDiagSec(int a[100][100], int n){
    int s = 0;
    for(int i = 0; i < n; i++){
        s += a[i][n-i-1];
    }
    return s;
}
//b
int sumaDeasupraDP(int a[100][100], int n){
    int s = 0;
    for(int i = 0; i <n;i++){
        for(int j =i+1;j<n;j++){
            s += a[i][j];
        }
    }
    return s;
}
//c
void sortareDiagPrincipala(int a[100][100], int n)
{
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(a[i][i] < a[j][j]){
//                aux=a[i][i];
                a[i][i]=a[j][j];
 //               a[j][j]=aux;
            }
        }
    }
}
//d
int nrPozitiveSubDS(int a[100][100],int n)
{
    int c=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i+j>n-1&&a[i][j]>0){
                c++;
            }
        }
    }
    return c;
}
//e
int sumaDeasupraDS(int a[100][100],int n)
{
    int s=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i+j<n-1){
                s+=a[i][j];
            }
        }
    }
    return s;
}
//f
int nrPareEst(int a[100][100],int n)
{
    int c=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j>i&&i+j>n-1&&a[i][j]%2==0){
                c++;
            }
        }
    }
    return c;
}
//g
int maxVest(int a[100][100],int n)
{
    int maxim=a[0][0];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j<i&&i+j<n-1){
                if(a[i][j]>maxim){
                    maxim=a[i][j];
                }
            }
        }
    }
    return maxim;
}


///solutile de la exercitiul 1
void solutiEX1(){
    int n,a[100][100],m;
 //   citire(a,n,m);
    cout<<sumaDiagSec(a,n)<<endl;
    cout<<sumaDeasupraDP(a,n)<<endl;

    sortareDiagPrincipala(a,n);

    cout<<nrPozitiveSubDS(a,n)<<endl;
    cout<<sumaDeasupraDS(a,n)<<endl;
    cout<<nrPareEst(a,n)<<endl;
    cout<<maxVest(a,n)<<endl;
}

///2

//a cmmdc diagonala principala
/*
11 12 13 14
21 22 23 24
31 32 33 34
41 42 43 44
*/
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

void citire(int v[100][100],int &n,int &m){
    ifstream citi("data.txt");
    citi>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            citi>>v[i][j];
        }
    }
}

void solutieA(){
    int a[100][100],n,m;
    citire(a,n,m);
    cout<<cmmdcDiagP(a,n);
}

///b matrice simetrica
/*
11 12 13 14
21 22 23 24
31 32 33 34
41 42 43 44
*/
// trb sa fie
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

///c  triunghi isoscel cu max nr ce au prima=ultime cifra

int triunghiIsoscel(){
    int cnt=0;
//    for(int i=0;i,n;i++){
        for(int j=i;j<n;j++){
//            if(a[i][j]!=0){
                int x=a[i][j];
                int c=x%10;
                int p=x/10;
                if(x==c){
                    cnt++;
                }
            }
        }
    }
}

///D sa se inlucuiasca toate aparitile lui k in trgh drept inf diag secundare

void inlocuirek(int k){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i+j>n-1&&a[i][j]==k){
                a[i][j]=0;
            }
        }
    }
}

///E nr cu cele mai multe cifre distincete de pe diag secundara

/*
11 12 11 14 15 =>
21 22 22 24 25
31 32 33 34 35
41 42 43 44 45
51 52 53 543 55    543
*/

void vectorFrecventa(int x,int f[10]){
    while(x!=0){
        f[x%10]=1;
        x/=10;
    }
}

int nrCifreDistincte(int x){
    int f[10]={0};
    vectorFrecventa(x,f);
    int cnt=0;
    for(int i=0;i<10;i++){
        if(f[i]==1){
            cnt++;
        }
    }
    return cnt++;
}



int maxCifDiagSec(int a[100][100],int n){
    int maxim=a[0][n];
    int maxC=nrCifgr
    int cnt=0;
    for(int i=0;i,n;i++){
        int x=a[i][n-i-1];
        int f[10]={0};
        while(x!=0){
            int cif=x%10;
            if(f[cif]==0){
                f[cif]=1;
                cnt++;
            }
            x/=10;
        }
    }
}

///f
bool sudoku(){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){

        }
    }
}

///f
void minMaxNS(){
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


/// sa se verifice daca pe fiecare linie si pe fiecare coloana sunt toate elementele {1....9} o singura data (tip sudoku)
void frecventaColoana(int a[100][100],int n,int m,int f[],int col){
    for(int i=0;i<n;i++){
         f[a[i][col]]++;
    }
}


void frecventaLinie(int a[100][100],int m,int lin,int f[]){
    for(int j=0;j<m;j++){
        f[a[lin][j]]++;
    }
}
bool distincte(int a[100][100],int n,int m,int col){

   int f[100]{};
   frecventaColoana(a,n,n,f,col);
   bool exista;
   for(int i=1;i<=9;i++){
        if(f[i]!=1)
            return false;
   }
   return true;
}

bool distincteLinie(int a[100][100],int n,int m,int lin){
    int f[100]{};
    frecventaLinie(a,m,lin,f);
    for(int i=1;i<=9;i++){
        if(f[i]!=1){
            return false;
        }
    }
    return true;
}
/*
9 5
1 2 3 4 5
2 2 22 24 25
3 2 33 34 35
4 2 43 44 45
5 2 53 543 55
6 12 12 12 12
7 13 14 15 61
8 68 98 14 71
9 11 19 99 98
*/

/*
   col=0
   i=1   i<=9   f[i]!=1   i++
    1     da      da       2
    2     da      da       3
    3     da      da       4
    4     da      da       5
    5     da      da       6
    6     da      da       7
    7     da      da       8
    8     da      da       9
    9     da      da      10
    10    ---   ret true


*/
bool verificare(int a[100][100],int n,int m){
    int f[100];
    for(int i=0;i<n;i++){
        frecventaLinie(a,m,i,f);
        for(int k=1;k<=9;k++){
            if(f[k]!=1){
                return false;
            }
        }
    }
    for(int j=0;j<m;j++){
        for(int k=1;k<=9;k++){
            if(f[k]!=1){
                return false;
            }
        }
    }
    return true;
}


void solutie2F(){
    int n,m,col;
    int f[100];
    int v[100][100];
    citire(v,n,m);
    afisareMatrici(v,n,m);
    if(verificare(v,n,m)==true){
        cout<<"DA";
    }
    else
        cout<<"NU";
}
/// f
/// sa se verifice daca pe fiecare linie si pe fiecare coloana sunt toate elementele {1....9} o singura data (tip sudoku)
void frecventaColoana(int a[100][100],int n,int m,int f[],int col){
    for(int i=0;i<n;i++){
         f[a[i][col]]++;
    }
}


void frecventaLinie(int a[100][100],int m,int lin,int f[]){
    for(int j=0;j<m;j++){
        f[a[lin][j]]++;
    }
}
bool distincteColoana(int a[100][100],int n,int m,int col){

   int f[100]{};
   frecventaColoana(a,n,n,f,col);
   bool exista;
   for(int i=1;i<=9;i++){
        if(f[i]!=1)
            return false;
   }
   return true;
}
bool distincteLinie(int a[100][100],int n,int m,int lin){
    int f[100]{};
    frecventaLinie(a,m,lin,f);
    for(int i=1;i<=9;i++){
        if(f[i]!=1){
            return false;
        }
    }
    return true;
}
/*
9 5
1 2 3 4 5
2 2 22 24 25
3 2 33 34 35
4 2 43 44 45
5 2 53 543 55
6 12 12 12 12
7 13 14 15 61
8 68 98 14 71
9 11 19 99 98
*/

/*
   col=0
   i=1   i<=9   f[i]!=1   i++
    1     da      da       2
    2     da      da       3
    3     da      da       4
    4     da      da       5
    5     da      da       6
    6     da      da       7
    7     da      da       8
    8     da      da       9
    9     da      da      10
    10    ---   ret true


*/


bool verificareSudoku(int a[100][100],int n,int m){
   for(int i=0;i<n;i++){
      if(distincteLinie(a,n,m,i)==false){
          return false;
      }
   }
   for(int j=0;j<m;j++){
        if(distincteColoana(a,n,m,j)==false){
            return false;
        }
   }
   return true;

}

void rez(){
    int n,m,col;
    int f[100];
    int v[100][100];
    citire(v,n,m);
    afisareMatrici(v,n,m);
    if(verificareSudoku(v,n,m)==true){
        cout<<"DA";
    }
    else
        cout<<"NU";
}

/// h  sortati vectorul de la punctul g crescator pana la mijloc si descrescator dupa

/// g

int CifraDeControl(int x){
   while(x>9){
     int s=0;
     while(x!=0){
         s=s+x%10;
         x=x/10;
     }
     x=s;
   }
    return x;
}

void creareVectorCuCifraDeControl(int a[100][100],int n,int m ,int rez[],int&r){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(CifraDeControl(a[i][j])%2==0){
                rez[r]=a[i][j];
                r++;
            }
        }
    }


}

///h
void sortareH(int rez[],int r){
    int mij=r/2;
    for(int i=0;i<mij-1;i++){
        for(int j=0;j<mij-i-1;j++){
            if(rez[j]>rez[j+1]){
                int aux=rez[j];
                rez[j]=rez[j+1];
                rez[j+1]=aux;
            }
        }
    }
    for(int i=mij;i<r-1;i++){
        for(int j=i+1;j<r;j++){
            if(rez[i]<rez[j]){
                int aux=rez[i];
                rez[i]=rez[j];
                rez[j]=aux;
            }
        }
    }
}

void rezH(){
    int rez[10000];
    int r=0;

    creareVectorCuCifraDeControl(a,n,m,rez,r);
    sortareH(rez,r);
    for(int i=0;i<r;i++){
    cout<<rez[i]<<" ";
    }
}













#endif // exerciti.h
