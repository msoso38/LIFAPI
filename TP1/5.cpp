#include<iostream>
using namespace std;

int main() {
    float a,b;
    cout << "Entrez deux valeurs :" << endl;
    cin >> a >> b;
    if (a>b){
        cout << "La plus petite valeurs est : " << b << endl;
    } else if (a<b) {
        cout << "La plus petite valeurs est : " << a << endl;
    } else {
        cout << "les deux valeurs sont égales" << endl;
    }
}