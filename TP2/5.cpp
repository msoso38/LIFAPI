#include<iostream>
using namespace std;

int main(){
    int a,j,i;
    cout << "Quelle est la longueur de la ligne ? (entier positif)" << endl;
    cin >> a;
    cout << "Résultat : " << endl;

    cout << "*";
    for(i=0; i<a; i++){
        cout << " ";
    }
    cout << "*";
    return 0;
}