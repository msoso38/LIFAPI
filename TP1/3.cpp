#include <iostream>
using namespace std;

int main()
{
    int val1, val2;
    int unNomIciInutilementLongMaisQuiPourraitEtrePratique;

    cout << "Saisir un nombre entier" << endl;
    cin >> val1;
    cout << "Saisir un nombre entier" << endl;
    cin >> val2;
    cout << "Vous avez tapé les valeurs " << val1
         << " et " << val2 << endl;
    
    unNomIciInutilementLongMaisQuiPourraitEtrePratique = val1 + val2;
    cout << unNomIciInutilementLongMaisQuiPourraitEtrePratique;

    return 0;
}