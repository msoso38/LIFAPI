#include<iostream>
using namespace std;

int main(){
    int a,b,i,j;
    cout << "Quelles sont les dimension du rectangle ? (L*l, entier positif)" << endl;
    cin >> a >> b;
    cout << "Résultat : " << endl;
    for (i=0; i<a; i++){
        cout << "*";
    }
    cout << endl ;
    for (j=0; j<b; j++){
        cout << "*";
        for(i=1; i<a-1; i++){
            cout << " ";
        }
        cout << "*";
        cout << endl;
    }
    for (i=0; i<a; i++){
        cout << "*";
    }
}