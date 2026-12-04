#include<iostream>
using namespace std;

int main(){
    int a,b,i,j;
    cout << "Quelle est la hauteur du triangle ? (entier positif)" << endl;
    cin >> a;
    cout << "Résultat : " << endl;
    b=a;
    for (j=0; j<a; j++){
        for (i=0; i<b; i++){cout << "*";}
        cout << endl;
        b=b-1;
    }
    return 0;
}