#ifndef exIns_Ster.h
#define exIns_Ster.h
#include <iostream>
#include <fstream>
using namespace std;


//citire din fisier
void citireVector(int v[],int& dim){
    ifstream citire("data.txt");
    citire>>dim;
    for(int i=0;i<dim;i++){
        citire>>v[i];
    }
}


//afisare
void afisareVec(int v[],int n){
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";

    }
    cout<<endl;
}

//pozitia celui de al 3 lea numar prim



//functie de stergere de pe o anumita pozitia


/////////////exerciti fisa         \\\\\\\\\\\\\\\\\\\\\\\\\

/// 1 ) sub punctul A)
//sa se stearga al treilea element prim din vector




bool prim(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    return true;
}

int pozaAl3NrPrim(int v[],int n){
    int contor =0;
    for(int i=0;i<n;i++){
        if(prim(v[i])){
            contor++;
            if(contor==3){
                return i;
            }
        }
    }

    return -1;
}

/////parcurgerea algoritmului de stergereElementPoz
//        0 1 2 3  4          p=3
//        8 5 3 12 7
//i  i<p             i++
//0  0<3  5 5 3 12 7  1
//1  1<3  5 3 3 12 7  2
//2  2<3  5 3 12 12 7 3
//3  3<3  ---------

void stergereElementPoz(int v[], int& dim,int p){

   for(int i=p;i<dim;i++){
       v[i]=v[i+1];
   }
    dim--;
}


void sol1(){
    int v[100],dim;
    citireVector(v,dim);
    cout<<"inainte de stergere"<<endl;
    afisareVec(v,dim);
    int pozit=pozaAl3NrPrim(v,dim);
    stergereElementPoz(v,dim,pozit);
    cout<<"dupa stergerea celui de al 3 lea nr prim"<<endl;
    afisareVec(v,dim);

}

///////////////subpunctul b)
// sa se steraga toate elementele ce au mai putin de 2 cifre ,iar prima=ultima;

//functie ce returneaza numarul de cifre al unui numar
int numarCifre(int n){
    int ct=0;
    while(n>0){
        n/=10;
        ct++;
    }
    return ct;
}

int  primaCifra(int n){
    while(n>=10){
        n/=10;
    }
    return n;


}

bool primaEsteEgalaCuUltima(int n){
   return n%10==primaCifra(n);
}




void solutie(){
  int v[100],dim;
    citireVector(v,dim);
    cout<<"inainte de stergere"<<endl;
    afisareVec(v,dim);
    cout<<"dupa stergere"<<endl;
    for(int i=0;i<dim;i++){
          if(primaEsteEgalaCuUltima(v[i])||(numarCifre(v[i])<=2)){
                stergereElementPoz(v,dim,i);
                i--;
        }

    }

    afisareVec(v,dim);
}
//                                                 0  1  2  3  4
//                                                11 98 50 29 618
// i i<dim      primaEgalaUltima  numarCIfre<=2                         i++
// 0 0<5   11     da                              98 50 29 618           2
// 2 2<5   98     nu                  da          50 29 618              3
// 3 3<5   50     nu                  da          29 618                 4
// 4 4<5   29     nu                  da          618                    5
// 5 5<5  ----------------------------------------------------------------------



//////////////////////////////////////////Subplunctul c

void stergereElement(int v[],int &dim,int p){
      for(int i=p;i<dim;i++){
          v[i]=v[i+1];
      }
     dim--;
}


void eliminaZerouri(int v[],int& dim){
    for(int i=0;i<dim;i++){
        if(v[i]==0){
            stergereElementPoz(v,dim,i);
            i--;
        }
    }
}

void solutieC(){
    int v[100],dim;
    citireVector(v,dim);
    cout<<"Vectorul inainte de eliminare"<<endl;
    afisareVec(v,dim);
    eliminaZerouri(v,dim);
    cout<<"Vectorul dupa eliminarea zerourilor"<<endl;
    afisareVec(v,dim);
}


////////////////// subpunctul d

void stergereInterval(int v[],int& dim,int limsup,int limInf){
    int minv= limInf;
    int maxv= limsup;
    for(int i=0;i<dim ;i++){
        if(v[i]>=minv&&v[i]<=maxv){
            stergereElement(v,dim,i);
            i--;
        }
    }
}


void solutieD(){
    int v[100],dim,limsup,limInf;
    citireVector(v,dim);
    cout<<"limita superioara este= ";
    cin>>limsup;
    cout<<endl;
    cout<<"limita inferioara este= ";
    cin>>limInf;
    cout<<"Vectorul ianinte de stergere "<<endl;
    afisareVec(v,dim);
    cout<<"Vectorul dupa stergerea intervalelor"<<endl;
    stergereInterval(v,dim,limsup,limInf);
    afisareVec(v,dim);
}



////////////////problema 2 A










































#endif // exIns_Ster.h
