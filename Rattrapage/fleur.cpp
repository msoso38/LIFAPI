#include<iostream>
using namespace std;
const int CHMAX = 50;
const int NBC = 3;
const int BOUQUETMAX = 70;
const int PRIXMAX = 100000;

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
            saisir_fleur(bf.bouquet[i]);
        }

    }else{
        cout << "Le nombre de fleur est positif ou nul." << endl;
    }
}

void prix_bouquet_fleurs(struct bouquet_fleurs bf, float prix_total[NBC] = {}){
    for(int i =0; i < bf.nb_fleur; i++){
        for(int j = 0; j < NBC; j++){
            prix_total[j] = prix_total[j] + bf.bouquet[i].compar_prix[j]; 
        }
    }
}

void affiche_fleurs_rouges(struct bouquet_fleurs bf){
    for(int i=0; i<bf.nb_fleur; i++){
        if(bf.bouquet[i].couleur[0] == 'r'){
            cout << bf.bouquet[i].nom[0];
        }
    }
}

void compare_prix(float prix_total[NBC]){
    int indiceMin = 0;
    for(int i=1;i<NBC;i++) {
        if (prix_total[i] < prix_total[indiceMin]) {
            indiceMin = i;
        }
    }
    cout << "Le fleuriste le moins cher est le numéro : " << indiceMin << " et coute : " << prix_total[indiceMin] << " euros." << endl;
}

int main(void){
    float prix_total[NBC] = {};
    struct bouquet_fleurs bouquet;
    saisir_bouquet_fleurs(bouquet);
    prix_bouquet_fleurs(bouquet, prix_total);
    affiche_fleurs_rouges(bouquet);
    compare_prix(prix_total);
    return 0;
}
