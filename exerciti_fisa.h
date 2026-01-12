#ifndef exerciti_fisa.h
#define exerciti_fisa.h
#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

void citireVectorDinFisier(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}

//Problema 1 subpunctul a)))
//a) care este minimul in vector si de cate ori apare in el

void citireFisier(int v[],int &n){
    ifstream citeste("data.txt");
    citeste>>n;
    for(int i=0;i<n;i++){
        citeste>>v[i];
    }

}

void afisare(int v[],int n){
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

}

int minimVector(int v[],int n){
    int minim=v[0];
    for(int i=0;i<n;i++){
        if(v[i]<minim){
            minim=v[i];
        }
    }
    return minim;
}

int numarApariti(int v[],int n,int numarCautat){
    int contor=0;
    for(int i = 0;i<n;i++){
        if(numarCautat==v[i]){
            contor++;
        }
    }
    return contor;
}


void subpunctulA(){
    int n,v[100];
    citireFisier(v,n);
    cout<<"vectorul este: ";
    afisare(v,n);
    cout<<endl;
    int minim =minimVector(v,n);
    int apariti =numarApariti(v,n,minim);
    cout<<"Minimul este: "<<minim<<endl;
    cout<<"El apare de "<<apariti<<endl;
}


//functie ce sorteaza un vector crescator doar pe un interval de ex doar elementele de la pozitioa3 pana la pozitioa 10


void bubbleSortCrescInterval(int v[],int dim,int limInf ,int limSup){

   bool sortat =false;

   do{
        sortat=true;
        for(int i=limInf; i<limSup-1  ;i++){
            if(v[i]>v[i+1]){
                int aux= v[i];
                v[i]=v[i+1];
                v[i+1]=aux;
                sortat =false;
            }
        }

   }while(sortat==false);

}





void bubbleSortDesCrescInterval(int v[],int dim,int limInf ,int limSup){
 bool sortat =false;
   do{
        sortat=true;
        for(int i=limInf;i<limSup-1;i++){
            if(v[i]<v[i+1]){
                int aux= v[i];
                v[i]=v[i+1];
                v[i+1]=aux;
                sortat =false;
            }
        }

   }while(sortat==false);


}


//////ex3 Sa se sorteze  crescator intre elementele de minim si maxim ,iar descrescator in rest ,se va lua in considerare doar primul element de minim si ultimul element de maxim in cazul in care
//////////avem mai multe elemente de acest tip.


//functie ce returneaza pozitia minimului dintr-un vector

//functie ce retturneaza pozitia maximului dintr-un vector


int pozitieMinim(int v[],int dim){
    int poz=0;
    for(int i=1;i<dim;i++){
        if(v[i]<v[poz]){
            poz=i;
        }
    }
    return poz;
}

int pozitieMaxim(int v[], int dim){
    int poz=0;
    for(int i=1;i<dim;i++){
        if(v[i]>v[poz]){
            poz=i;
        }
    }
    return poz;

}






void solutieEX3(){
    int v[100],dim;
    citireFisier(v,dim);
    afisare(v,dim);

    int pozMin=pozitieMinim(v,dim);
    int pozMax=pozitieMaxim(v,dim);
    int inf=pozMin<pozMax?pozMin:pozMax;
    int sup=pozMax>pozMin?pozMax:pozMin;

    cout<<"Elementele dintre "<<pozMin<<" si "<<pozMax<<" au fost sortate crescator"<<endl;
    bubbleSortCrescInterval(v,dim,inf,sup);
    afisare(v,dim);
}


/////////EX5         Sa se sorteze crescator elementele pare si descrecator cele impare printr-o singura parcurgere a vectorului .


void sortareCrescPare(int v[],int dim){
    for(int i=0;i<dim-1;i++){
     if(v[i]%2==0){
        for(int j=i+1;j<dim;j++){
            if( (v[j]%2==0) && (v[i]>v[j])){
                 int aux=v[i];
                 v[i]=v[j];
                 v[j]=aux;
            }
        }
     }
    }


}

void sortareDescrImpare(int v[],int dim){
    for(int i=0;i<dim-1;i++){
        if(v[i]%2==1){}
        for(int j=i+1;j<dim;j++){
            if(v[i]%2!=0 &&v[j]>v[i]){
                int aux =v[i];
                v[i]=v[j];
                v[j]=aux;
            }
        }
    }
}


void solutieEX5(){
  int v[100],dim;

  citireFisier(v,dim);
  cout<<"===== inainte de sortare ====="<<endl;
  afisare(v,dim);
  sortareDescrImpare(v,dim);
  sortareCrescPare(v,dim);
  cout<<"===== dupa sortare (impare descrescator && pare crescator) ====="<<endl;;
  afisare(v,dim);

}

////////Problema 1) a)care este minimul din vector si pozitia lui

int minim(int v[],int n){
    int mn =v[0];
    for(int i =1;i<n;i++){
        if(v[i]<mn){
            mn=v[i];
        }
    }
    return mn;
}

int pozMinim(int v[],int dim){
    int poz=0;
    for(int i=1;i<dim;i++){
        if(v[i]<v[poz]){
            poz=i;
        }
    }
    return poz;
}

int nrApariti( int v[], int n,int x){
    int contor=0;
    for(int i=0;i<n;i++){
        if(v[i]==x){
            contor++;
        }
    }
    return contor;
}

void solutieA(){
   int v[100],n;
   citireFisier(v,n);
   afisare(v,n);
   int elementMinim=minim(v,n);
   int contorMinim=nrApariti(v,n,elementMinim);
   int pozitieMini=pozMinim(v,n);
   cout<<"numarul minim din vector este: "<<elementMinim<<endl;
   cout<<"el apare de: "<<contorMinim<<endl;
   cout<<"si are pozitia: "<<pozitieMini<<endl;



}


///////Problema 1) b) CAre este cifra maxima dintr un vector si de cate ori apare

int cifraMaxNumar(int n){
    int v[100];
    int cMax=-1;
    while(n>0){
        int c=n%10;
        if(c>cMax){
            cMax=c;
        }
        n/=10;
    }
    return cMax;

}
int ciframaximaVector(int v[],int n){
    int Max=0;
    int maxC=0;
    for(int i=0;i<n;i++){
        int c= cifraMaxNumar(v[i]);
        if(c>Max){
            Max=c;
        }
    }
    return Max;
}



//functie ce returneaza numarul de aparitii a unei cifre intr-un numar

int aparitiCifraNumar(int x,int c){
    int nr=0;
    while(x!=0){
        int cifra=x%10;
        if(cifra==c){
            nr++;
            x/=10;
        }

    }
}








//functie ce returneaza nuamrul de cifre dintr-un vector


void solutieB(){
    int v[100],n,Max,x;
    citireFisier(v,n);
    afisare(v,n);
    int cifMax=cifraMaxNumar(n);
    int cifraVector=ciframaximaVector(v,n);





}

//////////Problema 1) c) care este frecventa elementului minim intre pmin si pmax



































































































































































































































































































































































































































































































































































































































#endif // exerciti_fisa.h
