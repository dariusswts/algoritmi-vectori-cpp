#ifndef probleme_frecventa
#define probleme_frecventa
#include <iostream>
#include <fstream>
using namespace std;
void afisVector(int v[],int dim){
    for(int i=0;i<dim;i++){
        cout<<v[i]<<" ";
    }
}


void citireVector(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}


//Se dau n numere numere naturale cu cel mult două cifre fiecare. Să se determine acele numere care apar o singură dată.

//functie care creaza vectorul de frecventa

void frecventa(int v[], int n, int f[]){
    for(int i=0;i<n;i++){
        f[v[i]]++;
    }
}
/// Realizati cel mai mic numar din cifrele impare care nu apar in numarul citit.
void frecventaCifra(int n,int f []){
  while(n!=0){
     int cifra=n%10;
     f[cifra]++;
     n=n/10;
  }
}

int celMaiMicImp(int f[]){
    int nr =0;
    for(int i=1;i<=9;i+=2){
        if(f[i]==0){
            nr=nr*10+i;
        }

    }
    return nr;
}

void solutie1(){
    int f[100]{},x;
    cout<<"introduceti nr dorit :";
    cin>>x;
    frecventaCifra(x,f);
    cout<<" Cel mai mic numar din cifrele impare lipsa este: "<< celMaiMicImp   (f);
}


///Se dau mai multe numere naturale formate din exact o cifră. Determinaţi cifrele cu număr maxim de apariţii.

void citire(int f[], int n) {
    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        f[x]++;
    }
}

int frecvMax(int f[]) {
    int mx = 0;
    for (int i = 0; i < 10; i++)
        if (f[i] > mx)
            mx = f[i];
    return mx;
}

void afisare1(int f[], int mx) {
    for (int i = 0; i < 10; i++)
        if (f[i] == mx)
            cout << i << " ";
}

void solutie2(){
    int n;
    cin >> n;
    int f[10]{};
    citire(f, n);
    int mx = frecvMax(f);
    afisare1(f, mx);

}
///4
int cifraCuFrecventaMin(int f[]) {
    int minF = 999999, cmin = -1;
    for (int i = 0; i <= 9; i++)
        if (f[i] < minF) {
            minF = f[i];
            cmin = i;
        }
    return cmin;
}

int cifraCuFrecventaMax(int f[]) {
    int maxF = -1, cmax = -1;
    for (int i = 0; i <= 9; i++)
        if (f[i] > maxF) {
            maxF = f[i];
            cmax = i;
        }
    return cmax;
}



void solutie4(){
    int v[100],dim,n,f[100];
    citireVector(v,dim);
    afisVector(v,dim);
    frecventaCifra(n,f);
    cout << "Cifra cu frecventa min: " << cifraCuFrecventaMin(f) <<endl;
    cout << "Cifra cu frecventa max: " << cifraCuFrecventaMax(f) <<endl;
}
///Se dau n numere numere naturale cu cel mult două cifre fiecare. Să se determine acele numere care apar o singură dată

void cit(int v[], int & n) {
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> v[i];
}


void frecv(int v[], int n, int f[]) {
    for (int i = 0; i < n; i++)
        f[ v[i] ]++;
}


void afisare(int f[]) {
    for (int i = 0; i <= 99; i++)
        if (f[i] == 1)
            cout << i << " ";
}
void solutie5(){

    int v[1000];
    int n;
    int f[100]{};
    cit(v, n);
    frecv(v, n, f);
    afisare(f);
}
///Se dă o listă cu numere naturale. Să se determine numerele naturale nenule cu cel mult patru cifre care nu apar în lista dată.



void frecventaNr(int v[], int n, int f[]) {
    for (int i = 0; i < n; i++) {
        if (v[i] >= 1 && v[i] <= 9999)
            f[v[i]]++;
    }
}


void afisareFrecv(int f[]) {
    for (int i = 1; i <= 9999; i++)
        if (f[i] == 0)
            cout << i << " ";
}

void soltuie6(){
    int v[10000];
    int f[10000]{};
    int n;

    citire(v, n);
    frecventaNr(v, n, f);
    afisareFrecv(f);
}

///Se dau n cifre zecimale. Să se afişeze aceste cifre în ordine crescătoare.

void citesteCifre(int v[], int &n) {
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> v[i];
}

void afisareSortat(int f[]) {
    for (int i = 0; i <= 9; i++) {
        for (int j = 0; j < f[i]; j++)
            cout << i << " ";
    }
}

void solutie7(){
    int v[1000];
    int f[10]{};
    int n;

    citesteCifre(v, n);
    frecventa(v, n, f);
    afisareSortat(f);
}

///Se dau n numere numere naturale cu cel mult două cifre fiecare. Să se determine acele numere care apar o singură dată.
void afisareUnice(int f[]) {
    for (int i = 0; i <= 99; i++) {
        if (f[i] == 1)
            cout << i << " ";
    }
}

void solutie9(){
    int v[1000];
    int f[100]{};
    int n;
    citireVector(v, n);
    frecventa(v, n, f);
    afisareUnice(f);
}

///Se dau n numere naturale. Determinaţi cele mai mari două numere cu trei cifre care nu apar printre numerele date.

void frecventa3Cifre(int v[], int n, int f[]) {
    for (int i = 0; i < n; i++) {
        if (v[i] >= 100 && v[i] <= 999)
            f[v[i]]++;
    }
}
void celeMaiMariDouaSimple(int f[]) {
    int gasite = 0;
    for (int i = 999; i >= 100 && gasite < 2; i--) {
        if (f[i] == 0) {
            cout << i << " ";
            gasite++;
        }
    }
}

void solutie10(){
    int v[10000];
    int f[1000] = {0};
    int n;

    citireVector(v, n);
    frecventa3Cifre(v, n, f);
    cout<<"cele mai mari doua numere de  3 cifre care nu apar sunt : ";
    celeMaiMariDouaSimple(f);
}

///Andrei lucrează într-un magazin de șosete, iar fiecare șosetă are asociat un numar întreg pentru a o identifica mai ușor din ce model face parte.
/// Dându-se un vector neordonat de astfel de coduri, aflați câte perechi de șosete se pot forma.
void sortareBubbleV(int v[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(v[j]>v[j+1]){
                int aux= v[j];
                v[j]=v[j+1];
                v[j+1]=aux;
            }
        }
    }
}

int numarPerechi(int v[],int n){
    int perechi=0;
    int f[1000]{};
    for(int i=0;i<n-1;i++){
        if(v[i]==v[i+1]){
            perechi++;
            i++;
        }
    }
    return perechi;
}

void solutie12(){
    int v[1000],n;
    citireVector(v,n);
    afisVector(v,n);
    sortareBubbleV(v,n);
    int rez=numarPerechi(v,n);
    cout<<"Numar perechilor de sosete este == "<<rez;

}

///Calculaţi suma cuburilor cifrelor tuturor numerelor dintr-un şir.

int sumaCuburilor(int v[],int n){
    int s=0;
    for(int i=0;i<n;i++){
        int x=v[i];
        while(x>0){
            int c=x%10;
            s +=c*c*c;
            x/=10;
        }
    }

    return s;
}

void solutie13(){
    int v[100],n;
    citireVector(v,n);
    int suma=sumaCuburilor(v,n);
    afisVector(v,n);
    cout<<endl;
    cout<<"suma cuburilor cifrelor tuturor numerelor este :"<<suma;

}

///Se dă o listă cu n numere numere naturale cu trei cifre fiecare. Să se determine câte numere prime de trei cifre nu apar în lista dată.

bool apareInLista(int v[],int n, int x){
    for(int i=0;i<n;i++){
        if(v[i]==x){
            return true;
        }
    }
    return false;
}

bool prim(int x){
    if(x<0){
        return false;
    }
    for(int d=2;d*d<=x;d++){
        if(x%d==0){
            return false;
        }
    }
    return true;
}

int numerePrimeLipsa(int v[],int n){
    int ct=0;
    for(int nr=101;nr<=999;nr++){
        if(prim(nr)&&!apareInLista(v,n,nr)){
            ct++;
        }
    }
    return ct;
}

void solutie14(){
    int v[1000], n;
    citireVector(v, n);
    afisVector(v, n);
    int rezultat = numerePrimeLipsa(v, n);
    cout<<"Numerele prime care lipsesc : "<<rezultat;

}

///Un număr natural x, format din exact două cifre, este numit sub-număr al unui număr natural y dacă cifrele lui x apar, în aceeași ordine, pe ranguri consecutive, în numărul y.
///Să se determine, pentru mai multe numere date, sub-numerele care apar de cele mai multe ori în scrierea acestora.











































#endif // probleme_frecventa
