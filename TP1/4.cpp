#include<iostream>
using namespace std;

int main() {
    int val1, val2;
    val1 = 0;
    val2 = 0;
    cout << "Saisir deux réels" << endl;
    cin >> val1 >> val2;
    cout << "La moyenne de : " << val1 << " et " << val2 << " est " << ((val1+val2)*1.0)/2 << endl;
}