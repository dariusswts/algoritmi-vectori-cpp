#ifndef fisa_frecvente.h
#define fisa_frecvente.h
#include <iostream>
#include <fstream>
using namespace std;


void afisareV(int v[],int dim){
    for(int i=0;i<dim;i++){
        cout<<v[i]<<" ";
    }
}


void citireV(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}

//problema 1 se citeste un vector de max 2000 de nr cu valori intre 1-100 de la tstatura
//subpunctul a) sa se afiseze nr care are cea mai mica frecventa si cea mai mare frecventa

void frecventaNumarVec(int v[],int dim,int f[]){
    for(int i=0;i<dim;i++){
        f[v[i]]++;
    }

}

///t odo:functie ce primeste ca paramteru un vector si retruneaza poziti aminimului


//todo: functie ce primeste ca rametru un vector si returneaza pozitia maximului


int pozMinim(int v[],int dim){
    int p=0;
    for(int i=0;i<dim;i++){
      if(v[p]<v[i]&&v[p]==0){
         p=i;
      }else{

           if(v[p]>v[i]&&v[i]!=0){
             p=i;
           }

       }
    }
    return p;
}

int pozMax(int v[],int dim){
    int p=0;
    for(int i=0;i<dim;i++){
        if(v[i]>v[p]){
             p=i;
        }
    }
    return p;
}



void solutieA(){
    int f[100]{},n,v[200],dim;
    citireV(v,dim);
    afisareV(v,dim);
    frecventaNumarVec(v,dim,f);
    int minimul=pozMinim(f,100);
    int maximul=pozMax(f,100);
     cout<<endl;
    cout<<minimul<<" nr cu frecventa cea mai mica "<<endl;
    cout<<maximul<<" nr cu frecventa cea mai mare "<<endl;

}


///subpunctul b
void frecventaCifra(int n,int f []){
  while(n!=0){
     int cifra=n%10;
     f[cifra]++;
     n=n/10;
  }
}
int cifraCuFrecventaMinima(int f[]) {
    int minF = 999999, cmin = -1;
    for (int i = 0; i <= 9; i++)
        if (f[i] < minF) {
            minF = f[i];
            cmin = i;
        }
    return cmin;
}

int cifraCuFrecventaMaxima(int f[]) {
    int maxF = -1, cmax = -1;
    for (int i = 0; i <= 9; i++)
        if (f[i] > maxF) {
            maxF = f[i];
            cmax = i;
        }
    return cmax;
}



void solutieB(){
    int v[100],dim,n,f[100];
    citireV(v,dim);
    afisareV(v,dim);
    frecventaCifra(n,f);
    cout << "Cifra cu frecventa min: " << cifraCuFrecventaMinima(f) <<endl;
    cout << "Cifra cu frecventa max: " << cifraCuFrecventaMaxima(f) <<endl;
}


///subpunctul d
void afisareCifreLipsa(int f[]) {
    cout << "Cifre care nu apar: ";
    for (int i = 0; i <= 9; i++)
        if (f[i] == 0){
            cout << i << " ";
        }
}

void solutieD(){
    int v[100],dim,f[100];
    citireV(v,dim);
    afisareV(v,dim);
    afisareCifreLipsa(f);
}

///subpunctul e

int elementMinim(int v[], int n) {
    int mn = v[0];
    for (int i = 1; i < n; i++)
        if (v[i] < mn){
            mn = v[i];
        }
    return mn;
}

int frecventaElementului(int v[], int n, int elem) {
    int cnt = 0;
    for(int i =0;i<n;i++)
        if(v[i]==elem){
            cnt++;
        }
    return cnt;
}

int cifraMaxima(int v[], int n) {
    int cmax = 0;

    for(int i=0;i<n; i++) {
        int x = v[i];
        while (x>0) {
            int c =x % 10;
            if (c > cmax)
                cmax= c;
            x /= 10;
        }
    }
    return cmax;
}

void solutieE(){
    int v[100],n;
    int mn = elementMinim(v, n);
    cout << "Frecventa elementului minim "<<mn<<frecventaElementului(v, n, mn)<< endl;

    int cmax = cifraMaxima(v, n);
   // cout << "Frecventa cifrei maxime  "<<cmax<<frecventaCifra(v,n,cmax)<<endl;


///subpunctul c
// sa se afiseze cel mai mare nr de 2 cifre care nu se gasete in vector .
}


void solutieC(){
    int v[100],f[99]{},dim;
    citireV(v,dim);
    frecventaNumarVec(v,dim,f);
    afisareV(v,dim);
    bool gasit=false;
    cout<<"Frecventa numerelor de doua cifre "<<endl;
    for(int i=99;i>=0&&gasit==false;i++){
        if(f[i]==0){
            cout<<i<<" cel mai amre numar de 2 cifre ce nu se afla in vector";
            gasit=true;
        }
    }
}



///ex 2 A)
///cate cifre din fiecare are nr citit ??

void solutie2A(){
    int f[10]{},x;
    cin>>x;
    frecventaCifra(x,f);
    cout<<"Frecventa cifrelor 0-9: "<<endl;
    for(int i=0;i<10;i++){
        cout<<i<<" are frecventa== " <<f[i]<<endl;
    }
}


/// subpunctul B
/// care sunt icfrele care apar de mai mult  de k ori in numarul citit(k citit de la tastatura)

void afisareCifraK_Ori(int f[], int k){
    cout<<"Cifrele care apar mai mult de "<< k <<" ori sunt"<<endl;
    bool exista=false;
    for(int i=0; i<10;i++){
        if(f[i]>k && f[i]>0){
            cout<<i<<" ";
            exista=true;
        }
    }
}

void solutie2B(){
    int f[10]{},x,k;
    cout<<"introduceti nr dorit :";
    cin>>x;
    cout<<endl;
    frecventaCifra(x,f);
    cout<<"Introduceti valoarea lui k :";
    cin>>k;
    afisareCifraK_Ori(f,k);
}

/// subpunctul C
/// Realizati cel mai mic numar din cifrele impare care nu apar in numarul citit.


bool esteImpara(int c){
    return(c%2==1);
}

int celMaiMicImpare(int f[]){
    int nr =0;
    for(int i=1;i<=9;i+=2){
        if(f[i]==0){
            nr=nr*10+i;
        }

    }
    return nr;
}

void solutie2C(){
    int f[100]{},x;
    cout<<"introduceti nr dorit :";
    cin>>x;
    frecventaCifra(x,f);
    cout<<" Cel mai mic numar din cifrele impare lipsa este: "<< celMaiMicImpare(f);
}



/// subpunctul D
///
//functie ce primeste ca parametru un vector de  cifre si transforma in numar [1,3,4,5]=>1345

int vectorDeCifreInNumar(int v[],int dim){
    int nr=0;
    for(int i=0;i<dim;i++){
        nr=nr*10+v[i];
    }
    return nr;
}





solutie2D(){
    int f[10],x;
    int v[100],dim;
    cout<<"Introduceti numarul dorit: ";
    cin>>x;
    frecventaCifra(x,f);

    int cifre[100]{};
    int ct=0;
    for(int i=0;i<=9;i++){
        if(f[i]!=0){

          cifre[ct]=i;
          ct++;
        }
    }
    cout<<vectorDeCifreInNumar(cifre,ct);
}























































































































void testareFrecvente(){
    int f[100]{},n;
    cin>>n;
    celMaiMicImpare(f);

}










///functie de testare !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
void testare(){
   int v[100],dim;
   citireV(v,dim);
   afisareV(v,dim);
   cout<<endl;
   cout<<pozMax(v,dim)<<endl;
   cout<<pozMinim(v,dim)<<endl;

}












#endif // fisa_frecvente.h
