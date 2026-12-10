#include<iostream>
using namespace std;
const int CHMAX = 50;
const int NBC = 3;
const int BOUQUETMAX = 70;

struct fleur{
    char nom[CHMAX];
    char couleur[CHMAX];
    float compar_prix[NBC];
};

struct bouquet_fleurs{
    int nb_fleur;
    struct fleur bouquet[BOUQUETMAX];
};

void saisir_fleur(struct fleur & donnee){
    int prix = 0;
    cout << "Quel est son nom (1char) : ";
    cin >> donnee.nom[0];
    cout << "Quel est sa couleur (1char) : ";
    cin >> donnee.couleur[0];
    for(int i = 1; i<=NBC; i++){
        do {
            cout << "Quel est son prix n°" << i << " ?" << endl;
            cin >> donnee.compar_prix[i-1];
        /*if(prix>0){
            prix = donnee.compar_prix[i-1];
        }else{
            cout << "Le prix est négatif, impossible" << endl;
        }
            */
        } while (donnee.compar_prix[i-1] < 0);
    };
}



void saisir_bouquet_fleurs(struct bouquet_fleurs & bf){
    int nb_fleur = 0;
    cout << "Combien de fleur voullez vous faire ? ";
    cin >> nb_fleur;
    if(nb_fleur>0){
        bf.nb_fleur = nb_fleur;
        for(int i =0; i<nb_fleur; i++){
            struct fleur f;
            saisir_fleur(f);
            f = bf.bouquet[i];
        }

    }else{
        cout << "Le nombre de fleur est positif ou nul." << endl;
    }
}

void prix_bouquet_fleurs(){
    
}

int main(void){
    struct bouquet_fleurs bouquet;
    saisir_bouquet_fleurs(bouquet);
    cout << bouquet.nb_fleur << endl;
    return 0;
}
