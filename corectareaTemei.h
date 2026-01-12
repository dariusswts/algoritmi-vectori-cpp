#ifndef corectareaTemei.h
#define corectareaTemei.h
#include <fstream>
#include <iostream>
using namespace std;


void afisareVEC(int v[],int dim){
    for(int i=0;i<dim;i++){
        cout<<v[i]<<" ";
    }
}


void citireFis(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}








///Corectarea temei fisa inserari si stergeri


/// ex 2 subPunctul C)

// inserati intre oricare doua elemente palindrome intre ele valoarea in urma alipirii celui de al
//doilea numar la primul


// o functie de insearare element si o functie de  verificare palindrom

int invers(int n){
    int inv =0;
    while(n!=0){
        inv =inv*10+n%10;
        n/=10;
    }
    return inv;
}

bool estePalindrom(int n){
    return n==invers(n);
}

void inserareEle(int v[],int &dim,int poz,int el){
    for(int i=dim;i>=poz;i--){
        v[i+1]=v[i];

    }
    v[poz]=el;
    dim++;
}

int alipire(int a,int b){
    int p=1;
    int aux=b;
    while(aux>0){
        p=p*10;
        aux/=10;
    }
    return a*p+b;
}

//todo:de aprcurs   123 111 424 323 292 987 708
//
// i i<dim-1  estePalindrom(v[i])&&estePalindrom(v[i+1] alipirea  123 111 424 323 292 987 708                             i++
// 1 1<6               123 && 111    nu                                                                                    2
// 2 2<6               111 && 424    da                   111424  123 111 111424 323 292 987 708                           3
// 3 3<6               424 && 323    da                   424323  123 111 111424 424323 323 292 987 708                    4
// 4 4<6               323 && 292    da                   323292  123 111 111424 424323 323 323292 292 987 708             5
// 5 5<6               987 && 708    nu                    nu     123 111 111424 424323 323 323292 292 987 708             6
// 6 6<6 -----------------------------------------------------------------------------------------------------------------------







void solutieC(){
    int  v[100],dim;
    citireFis(v,dim);
    cout<<"inainte de sichimabrea vectorului"<<endl;
    afisareVEC(v,dim);
    for(int i=1;i<dim-1;i++){
         if(estePalindrom(v[i])&&estePalindrom(v[i+1])){
                inserareEle(v,dim,i+1,alipire(v[i],v[i+1]));
        }

    }
    cout<<endl;
    cout<<"dupa schimbarea vectorului"<<endl;
    afisareVEC(v,dim);



}



/// subplunctul D
// sa se insereze pentru ficare element dupa cum urmeaza daca prima cifra este identica cu ultima cifra sa se insereze prima cifra in fata elementului iar ultima cifra dupa el .


bool primaCifraEgalaCuUltima(int n){
    int c=n%10;
    while(n>=10){
        n/=10;
    }
    int prima=n;
    return prima==c;
}

int primaCifra(int n){
    while(n>=10){
        n/=10;
    }
    int prima=n;
    return prima;
}

void inserareElemenT(int v[],int &dim,int poz,int el){
    for(int i=dim;i>=poz;i--){
        v[i+1]=v[i];

    }
    v[poz]=el;
    dim++;
}


//                          0      1     2     3     4     5     6    7
/// i i<dim-1 prima=ultima 121    111   424   323   292   987   708                i++
//  0 0<6          da       1     121   111   424   323   292   987  708            1
//  1 1<6          da       1     121    1    111   323   292   987  708            2
//  2 2<6          da       1     121    1     1    323   292   987  708            3
//  3 3<6          da       1     121    1     1     1    323   987  708            4
//  4

int solutieD(){
    int v[100],dim;
    citireFis(v,dim);
    cout<<"inainte de schimbare"<<endl;
    afisareVEC(v,dim);
    for(int i=0;i<dim-1;i++){
      if(primaCifraEgalaCuUltima(v[i])){
        inserareElemenT(v,dim,i+1,primaCifra(v[i]));
        i++;
      }
    }
    cout<<endl;
    cout<<"dupa inserarea primei cifre"<<endl;
    afisareVEC(v,dim);

}


/// subpunctul E)
//inserati dupa al k-lea element cu 3 divizori suma divizorilor lui k (k citit de la tastatura ).


int nr_divizori(int n){
    int ct=0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            ct++;
        }
    }
    return ct;
}

int suma_divizorilor(int n){
    int s=0;
    for(int i=1; i<=n;i++){
        if(n%i==0){
            s=s+i;
        }
    }
    return s;
}
int pozitieKcu3Div(int v[],int dim,int k){
    cout<<"============="<<endl;
    int ct=0;
    for(int i=0;i<dim;i++){
        if(nr_divizori(v[i])==3){
            cout<<v[i]<<" ";
            ct++;
            if(ct==k){
                return i;
            }
        }
    }
    cout<<endl;
    return -1;
}
void inserareDupaPozitie(int v[],int &dim, int pozitie,int element){
    for(int i=dim;i>=pozitie+1;i--){
        v[i]=v[i-1];
    }
    v[pozitie+1]=element;
    dim++;
}





solutieE(){
    int v[100],dim,k;
    citireFis(v,dim);
    cout<<"introduceti numarul pe care doriti sa il cautati: " ;
    cin>>k;
    afisareVEC(v,dim);
    int poz=pozitieKcu3Div(v,dim,k);
    if(poz != -1){
        int sumaD=suma_divizorilor(v[poz]);
        inserareDupaPozitie(v,dim,poz,sumaD);
    }else{
        cout<<"nu exista element cu exact 3 div "<<endl;
     }
     cout<<endl;
     cout<<"dupa inserarea sumei divizorilor "<<endl;
     afisareVEC(v,dim);







}


//////f)
//inserati inainte de fiecare numar ce are toate cifrele patrate perfecte ,produsul cifrelor lui..

int toateCifPatrate(int n){
    while(n>0){
        int c=x%10;
        if(c!=0&&c!= 1&&c!=)
    }
}





























#endif // corectareaTemei.h








