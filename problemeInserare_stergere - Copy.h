#ifndef problemeInserare_Stergere
#define problemeInserare_Stergere
#include <iostream>
#include <fstream>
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































































#endif // problemeInserare_Stergere
