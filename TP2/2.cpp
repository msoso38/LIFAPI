#include<iostream>
using namespace std;

int main(){
    int a,b,i,j;
    cout << "Quelles sont les dimension du rectangle ? (L*l, entier positif)" << endl;
    cin >> a >> b;
    cout << "Résultat : " << endl;
    for (j=0; j<b; j++){
        for (i=0; i<a; i++){
            cout << "*";
        }
        cout << endl;
    }
}