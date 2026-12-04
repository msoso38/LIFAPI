#include<iostream>
#include<math.h>
using namespace std;

int somme_puissance(int n){
    int i;
    int som;
    som = 0;
    for (i=0; i<=n-1; i++){
        som=som+pow(2, i);
        cout << i << "-" << som << endl;

    }
    return som;
}


int main(){
    int a;
    cout << "donner un entier positif non nul" << endl;
    cin >> a;
    cout << "La somme des 2^n est : " << somme_puissance(a) << endl;
}