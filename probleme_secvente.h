#ifndef probleme_secvente
#define probleme_secvente
#include <iostream>
#include <fstream>
using namespace std;
void afisareV(int v[],int dim){
    for(int i=0;i<dim;i++){
        cout<<v[i]<<" ";
    }
}


void citireDinFisier(int v[],int &n){
    ifstream citire("data.txt");
    citire>>n;
    for(int i=0;i<n;i++){
        citire>>v[i];
    }

}
//Se dă un vector format din n elemente, numere naturale. Calculați suma elementelor din secvența determinată de primul și ultimul element impar.

int SumaSecventaImpare(int v[], int n){
    int smax =0;
    int dmax =0;
    for(int i=0;i<n;i++){
        if(v[i]%2==1){
            if(smax==0){
                smax=i;
            }
            dmax=i;
        }
    }
    int suma=0;
    for(int i=dmax;i>=smax;i--){
            suma+=v[i];
    }



    return suma;


}
void rezultat1(){
    int v[100],dim;
    citireDinFisier(v,dim);
    afisareV(v,dim);
    cout<<endl;
    int rez=SumaSecventaImpare(v,dim);
    cout<<"Suma elementelor dintre primul si ultimul element impar este == "<<rez<<endl;
}

///Se dă un vector cu n elemente numere naturale.
/// Determinați cea mai lungă secvență de elemente nule din vector.

void ceaMaiLungaSecventaZero(int v[],int dim){
    int smax=0;
    int dmax=0;
    for(int i=0;i<dim;i++){
        if(v[i]==0){
            int j=i;
            while(j+1<dim&&v[j+1]==0){
                j++;
            }
            if(j-i>smax-dmax){
                smax=i;
                dmax=j;
            }
            i=j;
        }
    }
    cout<<"inceputul secventei se afla pe pozitia: "<<smax<<endl;
    cout<<"iar sfarsitul se afla pe pozitia: "<<dmax;


}

void rezultat2(){
    int v[100],n;
    citireDinFisier(v,n);
    afisareV(v,n);
    ceaMaiLungaSecventaZero(v,n);

}


///Se dă un vector cu n elemente, numere naturale. Determinați cea mai lungă secvență de elemente egale din vector.

void ceaMaiLungaSecNrEgale(int v[],int dim){
    int smax=0;
    int dmax=0;
    for(int i=0;i<dim;i++){
        if(v[i]==v[i+1]){
            int j=i;
            while(j+1<dim&&v[j+1]==v[j+1]){
                j++;
            }
            if(j-i>smax-dmax){
                smax=i;
                dmax=j;
            }
            i=j;
        }
    }
    cout<<"cea mai lunga secventa de elemente egale este:"<<endl;
    for(int a=smax;a<dmax;a++){
        cout<<v[a]<<" ";
    }
    cout<<endl;


}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///TEMA
//ex 1
///Se dă un vector cu n elemente, numere naturale, și un număr k. Să se stabilească dacă în vector există două secvențe de lungime k identice.

bool secventeIdentice(int v[], int n, int k) {
    for (int i=0;i<=n-k;i++){
        for (int j=i+1;j<=n - k;j++) {

            bool identice =true;
            for(int t=0;t<k;t++) {
                if(v[i+t] != v[j+t]) {
                    identice = false;
                }
            }

            if(identice){
                return true;
            }
        }
    }

    return false;
}

void rezolvare1(){
        int v[100],n,k;

    citireDinFisier(v, n);
    cout<< "k = ";
    cin>> k;

    cout<<"Vectorul este: ";
    afisareV(v, n);

    if(secventeIdentice(v, n, k))
        cout<<"Exista doua secvente de lungime k identice.";
    else
        cout<<"Nu exista doua secvente de lungime k identice.";
}

//ex 2
///Se dă un şir format din n elemente, numere naturale. Calculaţi suma elementelor din secvenţa determinată de primul şi ultimul element par.

bool estePar(int x) {
    return x % 2 == 0;
}
int sumaSecventaPare(int v[], int n) {
    int smax =0;
    int dmax =0;
    for(int i=0;i<n;i++){
        if(v[i]%2==0){
            if(smax==0){
                smax=i;
            }
            dmax=i;
        }
    }
    int suma=0;
    for(int i=dmax;i>=smax;i--){
            suma+=v[i];
    }



    return suma;


}


void rezolvare2(){
    int v[100], n;

    citireDinFisier(v, n);
    cout << "Vectorul este: ";
    afisareV(v, n);

    int rezultat = sumaSecventaPare(v, n);
    cout << "Suma elementelor din secventa dintre primul si ultimul element par este: "<< rezultat << endl;
}

///Să se determine cea mai lungă secvență de elemente pare dintr-un vector.
void CeaMAiLungaSecventaPare(int v[],int dim){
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
     for(int a=smax;a<=dmax&&a<dim;a++){
       cout<<v[a]<<" ";
     }
     cout<<endl;

}

void rezolvare4(){
    int v[100],n;
    citireDinFisier(v,n);
    cout<<"Vectorul este : ";
    afisareV(v,n);
    CeaMAiLungaSecventaPare(v,n);
    cout<<"cea mai lunga secventa de numere pare este"<<endl;
}

///Se dă un vector format din n elemente, numere naturale, determinati secvența determinată de primul și ultimul element impar.

void SecventaPrimUltImpar(int v[],int n){
   int smax =0;
    int dmax =0;
    for(int i=0;i<n;i++){
        if(v[i]%2==1){
            if(smax==0){
                smax=i;
            }
            dmax=i;
        }
    }
}
void rezolvare5(){
    int v[100],n;
    citireDinFisier(v,n);
    cout<<"Vectorul este : ";
    afisareV(v,n);
    cout<<"Secevnta primului si ultimului nr impar este :";
    SecventaPrimUltImpar(v,n);

}
///Se dă un şir format din n elemente, numere naturale. Calculaţi suma elementelor din secvenţa determinată de primul şi ultimul element prim.

bool estePrim(int x) {
    if(x<2){
        return false;
    }
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0){
            return false;
        }

    return true;
}

int sumaPrime(int v[], int n) {
    int primul = -1, ultimul = -1;

    for (int i= 0; i<n; i++)
        if(estePrim(v[i])) {
            primul = i;
            break;
        }

    for (int i=n-1;i>=0; i--)
        if (estePrim(v[i])) {
            ultimul = i;
            break;
        }

    if (primul == -1 || ultimul == -1)
        return 0;

    int suma = 0;
    for(int i=primul; i<=ultimul; i++)
        suma +=v[i];

    return suma;
}
void rezolvare6(){
    int v[100],n;
    citireDinFisier(v,n);
    afisareV(v,n);
    cout<<"Suma determinata de primul si ultimul nr prim este : ";
    cout<<sumaPrime(v,n);
}
///Să se determine cea mai lungă secvență de elemente pare dintr-un vector.
void secventaNrPareCons(int v[],int dim){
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
     for(int x=smax;x<=dmax&&x<dim;x++){
        cout<<v[x]<<" ";
     }
     cout<<endl;
}
void rezolvare7(){
    int v[100],dim;
    citireDinFisier(v,dim);
    cout<<"Vectorul este :";
    afisareV(v,dim);
    secventaNrPareCons(v,dim);

}
///Să se determine cea mai lungă secvență de elemente ordonate strict crescător dintr-un vector.
int secventaMax(int v[],int n){
    int lung=1, maxL=1;

    for(int i=1;i<n;i++){
        if(v[i]>v[i-1]) {
                lung++;
        }
        else lung=1;

        if(lung>maxL){
            maxL=lung;
            }
    }
    return maxL;
}

void rezolvare8(){
    int v[100],n;
    citireDinFisier(v,n);
    cout<<"Vectorul este :";
    afisareV(v,n);
    cout<<endl;
    cout<<"Cea mai lunga secventa de elemente ordonate crescator este de :";
    cout<<secventaMax(v,n);
}

///Se dă un vector format din n elemente, numere naturale nenule, şi un număr natural S. Determinaţi, dacă există o secvenţă de elemente din şir cu suma elementelor egală cu S.
bool existaSecventa(int v[],int n,int S){
    for(int i=0;i<n;i++){
        int suma=0;
        for(int j=i;j<n;j++){
            suma+=v[j];
            if(suma==S){
                return true;
            }

        }
    }
    return false;
}

void rezolvare9(){
    int v[100],n,S;

    citireDinFisier(v,n);

    if(existaSecventa(v,n,S)) cout<<"DA";
    else cout<<"NU";
}

///Se dă un şir format din n elemente, numere naturale. Determinaţi câte secvenţe maximale cu elementele ordonate crescător conţine şirul.
int numaraSecvente(int v[],int n){
    int nr=0;
    for(int i=0;i<n;i++){
        if(i==0 || v[i] <= v[i-1])
            nr++;
    }
    return nr;
}

void rezolvare10(){
    int v[100],n;
    citireDinFisier(v,n);
    afisareV(v,n);
    cout<<"NR de sicvente cu elemente ordonate crescator este de: "<<numaraSecvente(v,n);
}

///Se dă un vector cu n elemente, numere naturale, și un număr k. Să se stabilească dacă în vector există secvențe de lungime k identice.


bool existaSecventeIdentice(int v[],int n,int k){
    for(int i=0;i<=n-k;i++){
        for(int j=i+1;j<=n-k;j++){
            bool identice=true;
            for(int t=0;t<k;t++){
                if(v[i+t]!=v[j+t]){
                    identice=false;
                    break;
                }
            }
            if(identice)return true;
        }
    }
    return false;
}


void rezolvare12(){
    int v[100],n,k;
    citireDinFisier(v,n);
    cout<<"Introdu k:";
    cin>>k;
    cout<<"Vectorul este:";
    afisareV(v,n);
    if(existaSecventeIdentice(v,n,k))
        cout<<"Exista secvente de lungime k identice.";
    else
        cout<<"Nu exista astfel de secvente.";
}

///Se dă un vector cu n elemente, numere naturale. Determinați câte secvențe ale vectorului au toate elementele egale.

int nrSecventeEgale(int v[],int n){
    int total=0,L=1;
    for(int i=1;i<n;i++){
        if(v[i]==v[i-1])L++;
        else{
            total+=L*(L+1)/2;
            L=1;
        }
    }
    total+=L*(L+1)/2;
    return total;
}


void rezolvare13(){
    int v[100],n;
    citireDinFisier(v,n);

    cout<<"Vectorul este:";
    afisareV(v,n);

    cout<<"Numarul de secvente cu elemente egale este:";
    cout<<nrSecventeEgale(v,n)<<endl;
}















#endif // probleme_secvente
