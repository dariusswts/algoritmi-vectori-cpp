#ifndef EXERCITI_H_INCLUDED
#define EXERCITI_H_INCLUDED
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


//todo:algotitm de sortare crescator


//i







void sortareSelectie(int arr[],int dim){
 for(int i=0;i<dim;i++){
    for(int j=i+1;j<dim;j++){
        if(arr[i]>arr[j]){
            int aux=arr[i];
            arr[i]=arr[j];
            arr[j]=aux;
        }
    }
 }

}


//todo: algorim bubble sort ptr sortarea vectorilor

void bubbleSort(int v[],int dim){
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


void sortareValeMunte(){
int v[100],n;
 citireVectorDinFisier(v,n);
 afisareVector(v,n);
 //sortaere tip munte cu punctul de control 7
// bubbleSortCrescInterval(v,n,0,7);
// bubbleSortDesCrescInterval(v,n,7,n-1);
 afisareVector(v,n);

}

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
bool prim(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return true;
        }
    }
    return false;
}
//void sortareBubbleNumerePrime(int v[],int n){
//   bool sortat;
//   do{
//    sortat=true;
//    for(int i=0;i<n-1;i++){
//           if(prim(v[i])){
//              int j=i+1;
//              while(prim (v[j])==false&&j<n){
//                j++;
//              }
//              if(v[i]>v[j]){
//                 int aux=v[i];
//                 v[i]=v[j];
//                 v[j]=aux;
//                 sortat=false;
//              }
//           }
//    }
//
//   while(sortat==false);
// }
//}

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

//8 5 3 12 7 2     p=2
void inserareElement(int v[],int& d,int p,int el){
 for(int i=d;i>=p;i--){
     v[i+1]=v[i];
 }
 v[p]=el;
 d++;
}


void stergereElement(int v[],int &dim,int p){
      for(int i=p;i<dim;i++){
          v[i]=v[i+1];
      }
     dim--;
}

void verificareInserare(){
  int v[100],dim;
citireVectorDinFisier(v,dim);

cout<<"\n  Inainte de inserare "<<endl;

afisareVector(v,dim);

cout<<"\n Dupa  inseare============= "<<endl;

inserareElement(v,dim,3,6);

afisareVector(v,dim);

}
void verificareStergere(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    cout<<"inainte de stergere"<<endl;
    afisareVector(v,dim);
    cout<<endl;
    cout<<"dupa stergere"<<endl;
    stergereElement(v,dim,7);
    afisareVector(v,dim);
}

// n!=0              cifra     f[cifra]        0 1 2 3 4 5 6 7                n/=10             nr = 57632475
// 57632475            5         f[5]          0 0 0 0 0 1 0 0               5763247
// 5763247             7         f[7]          0 0 0 0 0 1 0 1               576324
// 576324              4         f[4]          0 0 0 0 1 1 0 1               57632
// 57632               2         f[2]          0 0 1 0 1 1 0 1               5763
// 5763                3         f[3]          0 0 1 1 1 1 0 1               576
// 576                 6         f[6]          0 0 1 1 1 1 1 1               57
// 57                  7         f[7]          0 0 1 1 1 1 1 2               5
// 5                   5         f[5]          0 0 1 1 1 2 1 2               0
//-----------------------------------------------------------------------




void frecventaCifra(int n,int f []){
  while(n!=0){
     int cifra=n%10;
     f[cifra]++;
     n=n/10;
  }
}

void frecventaIntreNr10si20(int v[], int dim,int f[]){
    for(int i=0;i<dim;i++){
        if(v[i]>=10&&v[i]<20){
            f[v[i]]++;        }
    }
}






void testareFrecventa(){
    int f[100]{},n;
    cin>>n;
    frecventaCifra(n,f);
    cout<<"Frecventa cifrelor :"<<endl;
    for(int i=0;i<=9;i++){
        if(f[i]!=0){
            cout<<i<<" are fecventa "<<f[i]<<endl;        }
    }


}


void testareFrecventa2(){
    int dim ,v[100],f[100]{};
    citireVectorDinFisier(v,dim);
    afisareVector(v,dim);
    frecventaIntreNr10si20(v,dim,f);
    cout<<"frecventa numerelor intre 10 si 20=="<<endl;
    for(int i=10;i<=20;i++){
     if(f[i]>0){
         cout<<i<<" are frecventa "<<f[i]<<endl;
     }
    }

}




                        ///  0   1   2  3  4   5 6 7
///algoritm secvente       290 100 108 997 500 2 4 6  dim =8
/// i<dim v[i]%2==0 j j+1<dim&&V[j+1]%2==0 j++ j-i>dmax-smax  smax=i dmax=j   i=j  i++
///   0<8    da      0  1<8&&100%2==0 da    1
///                     2<8&&108%2==0 da    2
///                     3<8&&997%2==1 nu        2-0>0-0          0       2      2    3
///   3<8    nu                                                                      4
///   4<8    da      4  4<8&&500%2==0 da    5
///                  5  5<8&&2%2==0   da    6
///                  6  6<8&&4%2==0   da    7
///                  7  7<8&&6%2==0   da    8
///                  8  8<8!!                   8-4>2-0          4       8      8    5
///   5<8    -------




void secventaNumerePare(int v[],int dim){
     int smax=0;
     int dmax=0;
     for(int i=0;i<dim;i++){
            if(v[i]%2==0){
                int j=i;
                while(j+1<dim&&v[j+1]%2==0){
                    j++;
                }
                if(j-i>dmax-smax){
                    smax=i;
                    dmax=j;
                }
                i=j;
            }

     }
     cout<<"secventa maxima consecutiva de numere pare este"<<endl;
     for(int a=smax;a<=dmax&&a<dim;a++){
        cout<<v[a]<<" ";
     }
     cout<<endl;

}


void testareSecventa(){
    int v[100],dim;
    citireVectorDinFisier(v,dim);
    afisareVector(v,dim);
    cout<<endl;
    secventaNumerePare(v,dim);

}











#endif // EXERCITI_H_INCLUDED
