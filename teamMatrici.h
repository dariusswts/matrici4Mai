#ifndef temaMatrici.h
#define temaMatrici.h
#include <iostream>
#include <fstream>
using namespace std;

void afisareMatrice(int a[100][100],int n,int m){
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
         cout<<a[i][j]<<" ";
      }
      cout<<endl;
    }


}

void citireMatrice_fis(int a[100][100],int& n, int& m){
    ifstream citire("data.txt");
    citire>>n;
    citire>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            citire>>a[i][j];
        }
    }
}

//Se dă o matrice cu n linii şi m coloane şi elemente numere naturale. Determinați suma valorilor pare din matrice.


int sumaPare(int a[100][100],int n,int m){
    int suma=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]%2==0){
                suma=suma+a[i][j];
            }
        }
    }
    return suma;

}

void rez1(){
   int v[100][100],m,n;
   citireMatrice_fis(v,n,m);
   afisareMatrice(v,n,m);
   cout<<"Suma tuturor numerelor pare este == ";
   cout<<sumaPare(v,n,m);
}

//Se dă o matrice cu n linii și m coloane și elemente numere naturale. Să se determine suma elementelor de pe fiecare linie.
//functie ce face suma elementelor de pe o anumita linie

int sumaLinie(int a[100][100], int k,int m){
    int s=0;
    for(int j=0;j<m;j++){
        s=s+a[k][j];
    }
    return s;
}

void sumaLinii(int a[100][100],int n, int m){
    for(int i=0;i<n;i++){
        cout<<sumaLinie(a,i,m)<<endl;
    }

}

void rez2(){
   int v[100][100],m,n,k;
   citireMatrice_fis(v,n,m);
   afisareMatrice(v,n,m);
   sumaLinii(v,n,m);
}

//Gigel a găsit o matrice cu n linii și m coloane și elemente numere naturale.
//El își propune să determine, pentru fiecare linie, cea mai mică valoare care se poate obține adunând elementele de pe linie, cu excepția unuia.

int sumaMinLinie(int a[100][100],int k,int m){
    int suma =0;
    for(int j=0;j<m;j++){
        suma=suma+a[k][j];
    }
    int maxim=a[k][0];
    for(int j=1;j<m;j++){
        if(a[k][j]>maxim){
            maxim=a[k][j];
        }
    }
    return suma-maxim;
}

void sumaMinToateLinile(int a[100][100],int n,int m){
    for(int i=0;i<n;i++){
            cout<<sumaMinLinie(a,i,m)<<endl;
    }
}
void rez3(){
    int a[100][100];
    int n,m;
    citireMatrice_fis(a,n,m);
    afisareMatrice(a,n,m);
    cout<<endl;
    sumaMinToateLinile(a,n,m);
}

//Se dă o matrice cu n linii și m coloane și elemente numere naturale. Să se determine câte dintre elementele situate pe linii cu indici pari sunt prime.

bool estePrim(int nr){
    if(nr<2) return false;
    for(int i=2;i*i<=nr;i++){
        if(nr%i==0)return false;
    }
    return true;
}

int numaraPrimeIndiciPari(int a[100][100],int n,int m){
    int ct=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if((i+j)%2==0 && estePrim(a[i][j])){
                ct++;
            }
        }
    }
    return ct;
}
void rez4(){
    int a[100][100];
    int n,m;
    citireMatrice_fis(a,n,m);
    afisareMatrice(a,n,m);
    cout<<endl;
    cout<<numaraPrimeIndiciPari(a,n,m);
}
//Se dă o matrice cu n linii şi m coloane şi elemente numere naturale. Ordonați descrescător elementele de pe fiecare coloană a matricei și apoi afișați matricea.

void sortare_coloane(int a[100][100], int n,int m,int k){
    for(int j=0;j<m;j++){
        for(int i=0;i<n-1;i++){
            for(int k=i+1;k<n;k++){
                if(a[i][j]<a[k][j]){
                    swap(a[i][j],a[k][j]);
                }
            }
        }
    }
}

void rez5(){
    int a[100][100];
    int n, m,k;
    citireMatrice_fis(a,n,m);
    sortare_coloane(a,n,m,k);
    afisare(a,n,m);

}



//Se dă o matrice cu n linii şi m coloane şi elemente numere naturale. Să se determine câte linii ale matricei au toate elementele egale.

bool linieEgala(int a[100][100],int k,int m){
    for(int j=1;j<m;j++){
        if(a[k][m]!=a[k][0]){
            return false;
        }
    }
    return true;
}

int numaraLiniiElemEgale(int a[100][100],int n, int m){
    int ct=0;
    for(int i=0;i<n;i++){
        if(linieEgala(a,i,m)){
            ct++;
        }
    }
    return ct;
}
void rez6(){
    int a[100][100];
    int n,m;
    citireMatrice_fis(a,n,m);
    afisareMatrice(a,n,m);
    cout<<endl;
    cout<<numaraLiniiElemEgale(a,n,m);
}


//Se dă o matrice cu n linii și m coloane și elemente numere naturale. Să se determine câte elemente din matrice sunt mai mari decât suma vecinilor lor.

bool maiMareDecatVecini(int a[100][100],int n, int m){
    int i=0;
    int j=0;
    int suma=0;
    if(i>0)suma+=a[i-1][j];
    if(i<n-1)suma+=a[i+1][j];
    if(j>0)suma+=a[i][j-1];
    if(j<m-1)suma+=a[i][j+1];
    return a[i][j]>suma;
}


int numaraElemente(int a[100][100],int n, int m){
    int cnt=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            if(maiMareDecatVecini(a,n, m))
                cnt++;
    return cnt;
}

void rez7(){
    int a[100][100],n,m,i,j;

    citireMatrice_fis(a,n,m);
    afisareMatrice(a,n,m);
    maiMareDecatVecini(a,n, m);
    cout<<numaraElemente(a,n, m);
}

//Se dă o matrice cu n linii şi m coloane şi elemente numere naturale. Determinați suma valorilor pare din matrice.


int sumaPare(int a[100][100],int n,int m){
    int suma=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]%2==0){
                suma=suma+a[i][j];
            }
        }
    }
    return suma;

}

void rez8(){
   int v[100][100],m,n;
   citireMatrice_fis(v,n,m);
   afisareMatrice(v,n,m);
   cout<<sumaPare(v,n,m);
}

//Se dă o matrice cu n linii şi m coloane şi elemente numere naturale. Să se determine câte elemente din matrice au toți vecinii numere pare.


bool veciniPare(int a[100][100],int n, int m,int i, int j){
    if(i>0 && a[i-1][j]%2==1)return false;
    if(i<n-1 && a[i+1][j]%2==1)return false;
    if(j>0 && a[i][j-1]%2==1)return false;
    if(j<m-1 && a[i][j+1]%2==1)return false;
    return true;
}

int numaraElemente2(int a[100][100],int n, int m){
    int cnt=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            if(veciniPare(a,n, m,i,j))
                cnt++;
    return cnt;
}

void rez9(){
    int a[100][100],n,m,i,j;

    citireMatrice_fis(a,n,m);
    afisareMatrice(a,n,m);
    veciniPare(a,n, m,i ,j);
    cout<<numaraElemente2(a,n, m);
}

//Se dă o matrice cu n linii şi m coloane şi elemente numere naturale. Să se determine cea mai mare valoare care apare în matrice de cel puțin două ori
int numarAparitii(int n,int m,int a[100][100],int val){
    int cnt=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            if(a[i][j]==val)
                cnt++;
    return cnt;
}

int ceaMaiMareRepetata(int a[100][100],int n, int m){
    int maxim=-1;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            if(numarAparitii(n,m,a,a[i][j])>=2 && a[i][j]>maxim)
                maxim=a[i][j];
    return maxim;
}

void rez10(){
    int a[100][100],n,m,i,j;

    citireMatrice_fis(a,n,m);
    afisareMatrice(a,n,m);
    cout<<ceaMaiMareRepetata(a,n,m);

}


//Se dă o matrice cu m linii și n coloane și elemente numere naturale cu cel mult patru cifre. Să se modifice matricea, eliminând penultima linie și penultima coloană.

void afisare_modificata(int a[100][100], int n,int m) {
    for (int i = 0; i < m; i++) {
        if (i == m - 2);
        for (int j = 0; j < n; j++) {
            if (j == n - 2);
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

void rez11(){
    int a[100][100],n,m;
    citireMatrice_fis(a,n,m);
    afisare_modificata(a,n,m);
}
//Să se determine, pentru fiecare linie a unei matrice, elementul maxim și indicele coloanei pe care se află.

void maxim_pe_linii(int a[100][100], int n,int m){
    for(int i=0;i<n;i++){
        int maxim=a[i][0],poz=0;
        for(int j=1;j<m;j++)
            if(a[i][j]>maxim){
                maxim=a[i][j];
                poz=j;
            }
        cout<<"Linia "<<i<<": max="<<maxim<<" coloana="<<poz<<"\n";
    }
}

void exrez12(){
    int a[100][100],n,m;
    citireMatrice_fis(a,n,m);
    afisareMatrice(a,n,m);
    cout<<endl;
    maxim_pe_linii(a,n,m);

}


#endif // temaMatrici.h
