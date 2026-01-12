#ifndef problemeInserare_Stergere
#define problemeInserare_Stergere
#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;
void afisareVector(int v[],int dim){
    for(int i=0;i<dim;i++){
        cout<<v[i]<<" ";
    }
}


void citireVectorDinFisier(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}
void stergereElement(int v[],int &dim,int p){
     int i;




     v[i]=v[i+1];
     dim--;
  }


//////////////////Problema 1
//Să se șteargă dintr-un vector toate elementele care sunt numere prime
bool estePrim(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    return true;
}
void stergePrime(int v[], int &n) {
    for (int i = 0; i < n; i++) {
        if (estePrim(v[i])) {
            for (int j = i; j < n - 1; j++)
                v[j] = v[j + 1];
            n--;
        }
    }
}

void rezolvare2(){
    int v[100],dim,n;
    citireVectorDinFisier(v,dim);
    afisareVector(v,dim);
    stergePrime(v,n);
    cout<<"dupa stergere"<<endl;
    afisareVector(v,dim);



}

/////////////////////////////problema 4
bool estePar(int x) {
    return x % 2 == 0;
}

void stergePare(int v[], int &n) {
    for (int i = 0; i < n; i++) {
        if (estePar(v[i])) {
            for (int j = i; j < n - 1; j++)
                v[j] = v[j + 1];
            n--;
        }
    }
}


void rezolvare4(){
    int v[100],n,dim;
    citireVectorDinFisier(v,dim);
    afisareVector(v,dim);
    stergePare(v,n);
    cout<<"dupa stergere"<<endl;
    afisareVector(v,dim);
}

/////////////////problema 5
//Să se insereze pe o poziție dată într-un șir o valoare precizată.
void inserareElement(int v[],int& d,int p,int el){


 for(int i=d;i>=p;i--){

     v[i+1]=v[i];


 }
 v[p]=el;
 d++;

}
void rezolvare5(){
    int v[100],n,dim;
    citireVectorDinFisier(v,n);
    cout<<"inainte de inserare"<<endl;
    afisareVector(v,dim);
    inserareElement(v,dim,8,0);
    cout<<"dupa inserare"<<endl;
    afisareVector(v,dim);

}


/////////problema 6      sortare
//Să se scrie un program care ordonează elementele unui vector crescător după suma cifrelor.
int sumaCifre(int n) {
    int s = 0;
    while (n > 0) {
        s += n % 10;
        n /= 10;
    }
    return s;
}


void sortareDupaSumaCifrelor(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (sumaCifre(v[i]) > sumaCifre(v[j])) {
                int aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
        }
    }
}

void afisareVecto(int v[],int dim){
    for(int i=0;i<dim;i++){
        cout<<v[i]<<" ";
    }
}


void citireVectorDinFisie(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}

void rezolvareS1(){
    int v[100],dim;
    citireVectorDinFisie(v,dim);
    cout<<"dupa sortare"<<endl;
    sortareDupaSumaCifrelor(v,dim);
    afisareVecto(v,dim);
}

////////////problema 7 sortare
int primaCifra(int n) {
    while (n >= 10)
        n /= 10;
    return n;
}
void sortareDupaPrimaCifra(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (primaCifra(v[i]) > primaCifra(v[j])) {
                int aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
        }
    }
}
void rezolvareS2(){
    int v[100], n;

    citireVectorDinFisie(v, n);
    sortareDupaPrimaCifra(v, n);

    cout << "Vectorul ordonat crescator dupa prima cifra este:\n";
    afisareVector(v, n);
}


//////////////////problema 9 sortare
//Se dau n numere naturale nenule. Ordonați descrescător cele n numere
void sortareDescrescator(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (v[i] < v[j]) {
                int aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
        }
    }
}
void rezolvareS4(){
    int v[100], n;

    citireVectorDinFisie(v, n);
    sortareDescrescator(v, n);

    cout << "Vectorul ordonat descrescator este:\n";
    afisareVecto(v, n);
}


////////////problema 10 sortare
//Să se scrie un program care ordonează crescător elementele unui vector.
void sortareCrescator(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (v[i] > v[j]) { // schimbăm pentru ordine crescătoare
                int aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
        }
    }
}
void rezolvareS5(){
    int v[100], n;

    citireVectorDinFisie(v, n);
    sortareCrescator(v, n);

    cout << "Vectorul ordonat crescator este:\n";
    afisareVecto(v, n);
}



/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


/////////////exerciti fisa         \\\\\\\\\\\\\\\\\\\\\\\\\

/// 1 ) sub punctul A)
//sa se stearga al treilea element prim din vector

bool Prim(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    return true;
}

void al3leaNrPrim(int v,int& dim){

}

//////////////////////////// probleme pbInfo

///Se dă un vector cu n elemente numere naturale. Să se șteargă din vector toate elementele egale cu cea mai mică valoare din vector.


int minimVector(int v[],int &n){
    int minim =v[0];
    for(int i=1;i<n;i++){
        if(v[i]<minim){
            minim=v[i];
        }
    }
    return minim;
}

void stergereMinimeVEC(int v[],int &n){
    int minim= minimVector(v,n);
    int k=0;
    for(int i=0;i<n;i++){
        if(v[i]!=minim){
          v[k++]=v[i];

        }


    }
    n=k;
}


void exercitiul1(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    cout<<"inainte de stergere minime====== ";
    afisareVector(v,dim);
    cout<<endl;
    cout<<"dupa stergerea minimului====== ";
    stergereMinimeVEC(v,dim);
    afisareVector(v,dim);





}


///Să se insereze într-un șir după fiecare element par dublul său.



bool EstePar(int x){
    return(x%2==0);
}



void inserareLaPoz(int v[],int &n,int p,int x){
     for(int i=n;i>p-1;i--){
        v[i]=v[i-1];
     }
     v[p]=x;
     n++;
}

void inserareDublu(int v[],int &n){
    for(int i=0;i<n;i++){
        if(EstePar(v[i])){
            int dublu= v[i]*2;
            inserareLaPoz(v,n,i+1,dublu);
            i++;
        }
    }
}

void exercitiul2(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    cout<<"inainte de adaugarea dublu lui===== ";
    afisareVector(v,dim);
    cout<<endl;
    cout<<"Dupa inserarea dublu lui===== ";
    inserareDublu(v,dim);
    afisareVector(v,dim);

}

///Se dau n numere naturale. Să se insereze între oricare două numere de aceeași paritate media lor aritmetică.



bool aceeasiParitate(int a,int b){
    return(a%2==b%2);
}



void inserare(int v[],int &n,int p,int x){
     for(int i=n;i>p-1;i--){
        v[i]=v[i-1];
     }
     v[p]=x;
     n++;
}

void inserareMedii(int v[],int &dim){
    for(int i=0;i<dim;i++){
        if(aceeasiParitate(v[i],v[i+1])){
           int media=(v[i]+v[i+1])/2;
           inserare(v,dim,i+1,media);
           i++;
        }
    }
}

///Gigel a găsit un șir cu n numere naturale.
///În fiecare zi Gigel parcurge șirul și când găsește o pereche de elemente consecutive egale o elimină din șir și se oprește.
///Determinați în câte zile va elimina Gigel elemente din șir și care sunt valorile din șir după eliminări.


int eliminaPereche(int v[],int &n){
    for(int i=0;i<n-1;i++){
        if(v[i]==v[i+1]){
            for(int j=i+2;j<n;j++){
                v[j-2]=v[j];
            }
            n=n-2;
            return 1;
        }
    }
    return 0;
}

int numaraZile(int v[],int n){
    int zile=0;
    int ok=1;
    while(ok==1){
        ok=eliminaPereche(v,n);
        if(ok==1){
            zile++;
        }
    }
    return zile;
}

void exercitiul3(){
    int v[100],n;
    int z=numaraZile(v,n);
    int ok=1;
    int zile=0;
    citireVectorDinFisier(v,n);
    afisareVector(v,n);
    cout<<endl;
    while(ok){
        ok=0;
        for(int i=0;i<n-1;i++){
            if(v[i]==v[i+1]){
                eliminaPereche(v,n);
                ok=1;
                zile++;
            }
        }
    }
    cout<<"Numaruld e  zile="<<zile<<endl;
    cout<<"Sirul final:"<<endl;
    afisareVector(v,n);


}
//////////////////Să se șteargă dintr-un vector toate elementele pare.

void stergerePare(int v[], int &n) {
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] % 2 != 0) {
            v[k] = v[i];
            k++;
        }
    }

    n = k;
}
void exercitiul4(){
    int v[100], n;

    citireVectorDinFisier(v, n);

    cout << "Vectorul citit este: ";
    afisareVector(v, n);

    stergePare(v, n);
    cout<<endl;
    cout << "Vectorul fara elemente pare este: ";
    afisareVector(v, n);

}

///Să se insereze într-un șir după fiecare element par dublul său.

void inserareDubluDupaPare(int v[], int &n) {
    for (int i = 0; i < n; i++) {
        if (v[i] % 2 == 0) {
            for (int j = n; j > i + 1; j--){
                v[j] = v[j - 1];
            }
            v[i + 1] = v[i] * 2;
            n++;
            i++;
        }
    }
}

void exercitiul5(){
    int v[100], n;

    citireVectorDinFisier(v, n);
    cout << "Vectorul initial: ";
    afisareVector(v, n);
    inserareDubluDupaPare(v, n);
    cout<<endl;
    cout << "Vectorul dupa inserare: ";
    afisareVector(v, n);
}

int primaCif(int n) {
    while (n >= 10)
        n /= 10;
    return n;
}
void sortareDupaPrimaCif(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (primaCifra(v[i]) > primaCifra(v[j])) {
                int aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
        }
    }
}
void exercitiul6(){
    int v[100], n;

    citireVectorDinFisie(v, n);
    sortareDupaPrimaCifra(v, n);

    cout << "Vectorul ordonat crescator dupa prima cifra este:\n";
    afisareVector(v, n);
}
///Să se șteargă dintr-un vector toate elementele care sunt numere prime.


void stergerePrime(int v[],int &n){
    int k=0;
    for(int i=0;i<n;i++){
        if(!estePrim(v[i])){
            v[k]=v[i];
            k++;
        }
    }
    n=k;
}

void exercitiul7(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    cout<<"inainte de stergerea numerelor prime:"<<endl;
    afisareVector(v,dim);
    cout<<endl;
    stergerePrime(v,dim);
    cout<<"Dupa stergerea numerelor din fisier:"<<endl;
    afisareVector(v,dim);
}

///Se dă un vector cu n elemente numere naturale. Să se șteargă din vector toate elementele egale cu cea mai mică valoare din vector.


int valoreMinV(int v[],int n){
    int mn=v[0];
    for(int i=0;i<n;i++){
        if(v[i]<mn){
            mn=v[i];
        }
    }
    return mn;
}

void minimeSterse(int v[],int &n){
    int mn=valoreMinV(v,n);
    int k=0;
    for(int i=0;i<n;i++){
        if(v[i]!=mn){
            v[k]=v[i];
            k++;
        }
    }
    n=k;

}

void exercitiul8(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    cout<<"inainte de stergerea minimelor: "<<endl;
    afisareVector(v,dim);
    cout<<endl;
    minimeSterse(v,dim);
    cout<<"dupa setergerea minimelor: "<<endl;
    afisareVector(v,dim);
}

///Să se insereze într-un șir înaintea fiecărui element pătrat perfect rădăcina sa pătrată.


bool patratPerfect(int n){
    if(n<0){return false;}
    int r=sqrt(n);
    return r*r==n;

}

void inserareRadacini(int v[],int n){
    for(int i=0;i<n;i++){
        if(patratPerfect(v[i])){
            int r=sqrt(v[i]);
            for(int j=n;j>i;j--){
                v[j]=v[j-1];
            }
            v[i]=r;
            n++;
            i++;
        }
    }
}

void exercitiul9(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    cout<<"inainte de adaugarea radacini in fata numerelor patrate perfecte: "<<endl;
    afisareVector(v,dim);
    cout<<endl;
    inserareRadacini(v,dim);
    cout<<"dupa inserarea radacinilor in fara numerelor patrate perefecte: ";
    afisareVector(v,dim);
}




















#endif // problemeInserare_Stergere
