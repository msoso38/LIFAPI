#include<iostream>
using namespace std;

int main(){
    int a,i;
    cout << "Combien d étoiles voulez-vous afficher ? (entier positif)" << endl;
    cin >> a;
    cout << "Résultat : " << endl;
    for (i=0; i<a; i++){
        cout << "*";
    }
}