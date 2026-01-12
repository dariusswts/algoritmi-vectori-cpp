#ifndef problemeSortare.h
#define problemeSortare.h
#include <fstream>
#include <iostream>
using namespace std;


//Se dă un vector cu n elemente, numere naturale. Afișați în ordine crescătoare valorile prime din acest vector.


void citireFisier(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}

 void vectorAfisare(int v[],int dim){
             cout<<endl;
     for(int i=0;i<dim;i++){
        cout<<v[i]<<" ";

     }
             cout<<endl;
 }

//functie ce verifica daca un numar este prim
bool prim(int n){
    if(n<2)return false;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

 void sortareBubbleNumerePrime(int v[],int n){
   bool sortat;
   do{
    sortat=true;
    for(int i=0;i<n-1;i++){
           if(prim(v[i])){
              int j=i+1;
              while(prim (v[j])==false&&j<n){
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

 void sortareSelectieNumerePrime(int v[],int n){
     for(int i=0;i<n;i++){
        if(prim(v[i])){
           for(int j=i+1;j<n;j++){
              if(prim(v[j])){
                if(v[i]>v[j]){
                    int aux=v[i];
                    v[i]=v[j];
                    v[j]=aux;
                }
              }
           }
        }
     }



 }



























#endif // problemeSortare.h
