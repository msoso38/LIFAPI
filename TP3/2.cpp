#include<iostream>
using namespace std;

double factorielle(int n){
    int i;
    double fact;
    fact = 1;
    for (i=1; i<=n; i++){
        fact=fact*i;
    }
    return fact;
}


int main(){
    int a;
    cout << "donner un entier positif non nul" << endl;
    cin >> a;
    cout << "Sa factorielle est : " << factorielle(a) << endl;
}