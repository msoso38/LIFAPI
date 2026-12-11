/*****************************************************
    Nom :
    Prénom :
    N° d'étudiant :
*****************************************************/
#include <iostream>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
        
using namespace std;

const int MAXMANNELE= 50;


float calcul_imc(int poids, int taille){
    return (1.0*poids / (pow(taille, 2)));
}

struct mannele{
    int taille;
    int poids;
    float imc;
};

struct boulangerie{
    int pate,nb;
    mannele tab[MAXMANNELE];
};

struct mannele Creer_Mannele(){
    struct mannele m;
    m.poids = rand()%101+20;
    m.taille = rand()%11+10;
    m.imc = calcul_imc(m.poids, m.taille);
    return m;
}

void Afficher_Mannele(struct mannele m){
    cout << "Poids : " << m.poids << endl;
    cout << "Taille : " << m.taille << endl;
    cout << "IMC : " << m.imc << endl;
}

void Remplir_Boulangerie(struct boulangerie &bl, int &quantite_pate){
    bl.pate = rand()%301+500;
    bl.nb = 0;
    quantite_pate = bl.pate;
    while(quantite_pate >= 20){
        bl.tab[bl.nb]=Creer_Mannele();
        if(quantite_pate>= bl.tab[bl.nb].poids){
            quantite_pate = quantite_pate - bl.tab[bl.nb].poids;
            bl.nb++;
        }
    }    
}

void Afficher_Boulangerie(struct boulangerie bl, int quantite_pate){
    cout << "Quantité de pate initiale : " << bl.pate << "g" << endl;
    cout << bl.nb << " mannele on été fabriqué." << endl;
    for(int i = 0; i < bl.nb; i++){
        cout << "Mannelé n°" << i << endl;
        cout << "Sa taille est de " << bl.tab[i].taille << "cm" << endl;
        cout << "Son poids est de " << bl.tab[i].poids << "g" << endl;
        cout << "Son imc est " << bl.tab[i].imc << endl;
    }
    cout << "Il reste " << quantite_pate << "g de pate" << endl;
}

void Extraire_Info(struct boulangerie bl, float &imc_moy, float &imc_min, float &imc_max){
    float imc_tot;
    imc_moy=imc_tot=0;
    imc_min=imc_max=bl.tab[0].imc;
    for(int i=0; i < bl.nb; i++){
        if(bl.tab[i].imc<imc_min){
            imc_min=bl.tab[i].imc;
        } else if (bl.tab[i].imc>imc_max){
            imc_max=bl.tab[i].imc;
        }
        imc_tot=imc_tot+bl.tab[i].imc;
    }
    imc_moy=(imc_tot)/(bl.nb);
}

void afficher_imc(float imc_moy, float imc_min, float imc_max){
    cout << "L'IMC minimum est " << imc_min << endl;
    cout << "L'IMC maximum est " << imc_max << endl;
    cout << "L'IMC moyen est " << imc_moy << endl;
}

int main(void){
    srand(time(NULL));
    int quantite_pate;
    struct boulangerie bl;
    float imo,imi,ima;
    Remplir_Boulangerie(bl, quantite_pate);
    Afficher_Boulangerie(bl, quantite_pate);
    Extraire_Info(bl,imo,imi,ima);
    afficher_imc(imo,imi,ima);
    return 0;
}