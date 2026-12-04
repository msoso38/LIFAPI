#include<iostream>
using namespace std;

int main(){
    float b1, b2, val;
    cout << "Entrez deux bornes avec la première inférieure a la deuxième " << endl;
    cin >> b1 >> b2;
    do {
    cout << "Entrez une valeur : ";
    cin >> val;
    }
    while (val<b1, b2<val);
}