
#include <iostream>
#include <time.h>     /* pour l’init. avec srand */
#include <stdlib.h>  /* bibliothèque pour rand() */

using namespace std;

int alea(int a, int b) {
  int valea;
  srand(time(NULL));     /* une seule fois en début
                            de programme */
  valea = rand()% b;	 /* à chaque fois qu’on
                            veut une valeur */
  cout << "la valeur aleatoire est : " << valea << endl;
  return valea;     
}

int main(){
    int Ba, Bb;
    cout << "Donnez deux bornes (entier naturel positif) avec le premier supéreieur au deuxième";
    cin >> Ba >> Bb;
    
}
