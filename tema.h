#ifndef TEMA_H
#define TEMA_H
#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

//Ex1

int nrDivProprii(int n) {
    int d = 0;
    for (int i = 2; i <= n / 2; i++)
        if (n % i == 0)
            d++;
    return d;
}

//void sorteazaCrescator(int v[], int st, int dr) {
//    for (int i = st; i < dr; i++){
//        for (int j = i + 1; j <= dr; j++){
//            if (v[i] > v[j])
//        }
//    }
//}


//void sorteazaDescrescator(int v[], int st, int dr) {
 //   for (int i = st; i < dr; i++){
 //       for (int j = i + 1; j <= dr; j++){
 //           if (v[i] < v[j])
 //       }
 //   }
//}

void rezolvare1(){
        int n, v[100];
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int poz = 3;
    int nr = nrDivProprii(v[poz]);

    if (nr >= 3 && nr <= 5) {
      //  sorteazaCrescator(v, 0, poz);
//        sorteazaDescrescator(v, poz + 1, n - 1);
    }

    for (int i = 0; i < n; i++)
        cout << v[i] << " ";
}

//////////////////////////////////////////////

//ex4

//void bubbleSort(int v[], int start, int stop) {
 //   for (int i = start; i < stop; i++){
 //       for (int j = start; j < stop - (i - start); j++){
//            if (v[j] > v[j + 1])
//
//        }
//    }
//}


void selectionSortDesc(int v[], int start, int stop) {
    for (int i = start; i < stop; i++) {
        int maxPos = i;
        for (int j = i + 1; j <= stop; j++){
            if (v[j] > v[maxPos])
                maxPos = j;
        }
    }
}


void rezolvare2(){
    int n, v[1000];
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int mij = n / 2;
//    bubbleSort(v, 0, mij - 1);
    selectionSortDesc(v, mij, n - 1);

    for (int i = 0; i < n; i++)
        cout << v[i] << " ";
}


///////////////////////////////////////////////////////////////tema



//Se citesc n numere naturale reprezentând înălțimile a n clădiri. Cerința problemei este de a realiza un proiect de arhitectură în care clădirile sunt ordonate descrescător după înălțimea lor.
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

void bubbleSortDescrescator(int v[], int n) {
    bool sortat=false;
    do {
        sortat = true;
        for (int i = 0; i < n - 1; i++) {
            if (v[i] < v[i + 1]) {
                int aux = v[i];
                v[i] = v[i + 1];
                v[i + 1] = aux;
                sortat=false;
            }
        }
    } while (sortat==false);
}

void prob1(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    afisareVector(v,dim);
    bubbleSortDescrescator(v,dim);
    cout<<"caldirile sunt ordonate descrescator :"<<endl;
    afisareVector(v,dim);

}

/////////problema 2
void bubbleSortCrescator(int v[],int dim){
    bool sortat=false;
    do{
        sortat=true;
        for(int i=0;i<dim-1;i++){
                if(v[i]>v[i+1]){
                    int aux=v[i];
                    v[i]=v[i+1];
                    v[i+1]=aux;
                    sortat=false;
                }
        }


    }while(sortat==false);

}

void prob2(){
    int v[100], n;
    citireVectorDinFisier(v,n);
    afisareVector(v,n);
    bubbleSortCrescator(v,n);
    cout<<"numerele sortate crescator"<<endl;
    afisareVector(v,n);

}
//////////////////////////problema 3
bool estePrim(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return true;
        }
    }
    return false;
}

void BubblePrime(int v[],int n){
   bool sortat;
   do{
    sortat=true;
    for(int i=0;i<n-1;i++){
           if(estePrim(v[i])){
              int j=i+1;
              while(estePrim(v[j])==false&&j<n){
                j++;
              }
              if(v[i]>v[j]){
                 int aux=v[i];
                 v[i]=v[j];
                 v[j]=aux;
                 sortat=false;
              }
           }
    }
   }
   while(sortat==false);
 }

void prob3(){
    int v[100],n;
    citireVectorDinFisier(v,n);
    afisareVector(v,n);
    BubblePrime(v,n);
    cout<<"numerele prime sortate "<<endl;
    afisareVector(v,n);

}

/////////////////// problema 4

void bubbleSortDes(int v[], int n) {
    bool schimbat=false;
    do {
        schimbat = true;
        for (int i = 0; i < n - 1; i++) {
            if (v[i] < v[i + 1]) {
                int aux = v[i];
                v[i] = v[i + 1];
                v[i + 1] = aux;
                schimbat = true;
            }
        }
    } while (schimbat==false);
}

void prob4(){
    int n, k;
    cout << "Introdu numarul de elemente n: ";
    cin >> n;

    int v[100];
    cout << "Introdu elementele vectorului: ";
    for (int i = 0; i < n; i++)
        cin >> v[i];

    cout << "Introdu valoarea lui k: ";
    cin >> k;

    bubbleSortCrescator(v, k);
    bubbleSortDes(v + k, n - k);

    cout << "Vectorul rezultat este: ";
    for (int i = 0; i < n; i++)
        cout << v[i] << " ";

    cout << endl;
}

/////////////////problema 5
//Se dă un vector cu n elemente, numere naturale distincte. Ordonați crescător elementele situate înaintea valorii maxime din vector și descrescător elementele situate după această valoare.

int pozMin(int v[], int n) {
    int poz = 0;
    for (int i = 1; i < n; i++)
        if (v[i] < v[poz])
            poz = i;
    return poz;
}

// --- Funcție pentru poziția maximului ---
int pozMax(int v[], int n) {
    int poz = 0;
    for (int i = 1; i < n; i++)
        if (v[i] > v[poz])
            poz = i;
    return poz;
}

void prob5(){
    int v[100],n;
    citireVectorDinFisier(v,n);
    afisareVector(v,n);
    int pMin=pozMin(v,n);
    int pMax=pozMax(v,n);
    bubbleSortCrescator(v,pMax);
    cout<<endl;
    bubbleSortDescrescator(v + pMax + 1, n - pMax - 1);
    afisareVector(v,n);

}


//////////////////////problema 6

//Se dă un vector cu n elemente, numere naturale. Afișați în ordine crescătoare valorile prime din vector.

void prob6(){
    int v[100],n;
    citireVectorDinFisier(v,n);
    afisareVector(v,n);
    BubblePrime(v,n);
    cout<<endl;
    afisareVector(v,n);
}
///////////////////////////problema 7


void prob7(){
    int n, v[100], d[100], k = 0;
    cout << "Introdu numarul de elemente: ";
    cin >> n;

    cout << "Introdu elementele vectorului: ";
    for (int i = 0; i < n; i++)
        cin >> v[i];

    for (int i = 0; i < n; i++)
        if (v[i] % 10 == 0)
            d[k++] = v[i];

    if (k == 0)
        cout << "Nu exista valori divizibile cu 10 in vector.";
    else {
        bubbleSortDes(d, k);


        cout << "Valorile divizibile cu 10 in ordine descrescatoare sunt: ";
        for (int i = 0; i < k; i++)
            cout << d[i] << " ";
    }


}

//////////////problema 9
void problema9(){
    int n, v[100];
    cout << "Introdu numarul de elemente n: ";
    cin >> n;

    cout << "Introdu cele " << n << " numere naturale: ";
    for (int i = 1; i <= n; i++)
        cin >> v[i];

    bubbleSortDes(v, n);

    cout << "Numerele ordonate descrescator sunt: ";
    for (int i = 1; i <= n; i++)
        cout << v[i] << " ";
}


//////////////////////porblema 10
//Să se scrie un program care ordonează crescător elementele unui vector.
void prob10(){
    int n, v[100];
    cout << "Introdu numarul de elemente n: ";
    cin >> n;

    cout << "Introdu elementele vectorului: ";
    for (int i = 0; i < n; i++)
        cin >> v[i];

    bubbleSortDescrescator(v, n);

    cout << "Elementele vectorului ordonate descrescator sunt: ";
    for (int i = 0; i < n; i++)
        cout << v[i] << " ";

    cout << endl;

}


/////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////

//ex 2 A)
int cub(int x){
    return x*x*x;
}
void cubulNr(int v[], int &n) {
    for (int i = 0; i < n; i++){
        for (int j = n; j > i + 1; j--){
            v[j] = v[j - 1];
        }

        v[i + 1] = cub(v[i]);
        n++;
        i++;
    }
}

void subPunctulA(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    cout<<"inainte de cub"<<endl;
    afisareVector(v,dim);
    cout<<endl;
    cout<<"dupa inserarea cubului"<<endl;
    cubulNr(v,dim);
    afisareVector(v,dim);

}
////////////////////////
////ex 2 B)
int invers(int x) {
    int r = 0;
    while (x != 0) {
        r = r * 10 + x % 10;
        x /= 10;
    }
    return r;
}

void alKleaNr(int v[], int &n, int k) {
    if (k >= 1 && k <= n) {
        for (int j = n; j > k; j--)
            v[j] = v[j - 1];
        v[k] = invers(v[k - 1]);
        n++;
    }
}

void subPunctulB(){
    int v[100],dim,k;
    citireVectorDinFisier(v,dim);
    afisareVector(v,dim);
    cout << "\nIntroduceti k = ";
    cin >> k;
    alKleaNr(v, dim, k);
    cout << "Dupa cerinta b): "<<endl;;
    afisareVector(v, dim);
}


////////////////////


































#endif // TEMA_H
