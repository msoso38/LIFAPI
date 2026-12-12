
#include <iostream>
#include <string.h>
#include <stdlib.h>
#include <time.h>
using namespace std;

const int MAXVAISSEAUX = 25;
const int NBRV = 3;

struct vaisseau{
    int id;
    int category;
    int pv;
    int shield_max_capacity;
    int preac[NBRV];
};

struct flotte
{
    int nb;
    vaisseau tab[MAXVAISSEAUX];
};

int poussee_totale(struct vaisseau vs){
    int pousseetot =0;
    for(int i = 0; i < NBRV; i++){
        pousseetot = pousseetot + vs.preac[i];
    }
    return pousseetot;
}

void saisir_vaisseau(vaisseau &vs){
    cout << "Vaisseau ID : " << endl;
    cin >> vs.id;
    do{
        cout << "Une catégorie entre 1 et 3 : ";
        cin >> vs.category;
    }while(vs.category < 1 or vs.category > 3);
    do{
        cout << "Sasir point de coque >0 : ";
        cin >> vs.pv;
    }while(vs.pv<=0);
    do{
        cout << "Sasir point de shield >=0 : ";
        cin >> vs.shield_max_capacity;
    }while(vs.shield_max_capacity<0);
    for(int i=0; i<NBRV; i++){
        do{
            cout << "Saisir la puissance du réacteur " << i+1 << " comprise entre 0 et 100 :";
            cin >> vs.preac[i];
        } while(vs.preac[i]<0 or vs.preac[i]>100);
    }
}

vaisseau generer_vaisseau(int i){
    struct vaisseau vs;
    vs.id = 100 + i;
    vs.category = rand()%3+1;
    vs.pv = rand()%151+50;
    vs.shield_max_capacity = rand()%101;
    for(int j=0; j<NBRV; j++){
        vs.preac[j] = rand()%91+10;
    }
    return vs;
}

void generer_flotte(struct flotte &fl){
    int nb_vaisseau;
    do{
    cout << "Combien de vaisseau dans cette flotte : ";
    cin >> nb_vaisseau;
    }while(nb_vaisseau<1 or nb_vaisseau>MAXVAISSEAUX);
    fl.nb = nb_vaisseau;
    for(int i=0; i<nb_vaisseau; i++){
        fl.tab[i] = generer_vaisseau(i);
    }
}

void bilan_flotte(){
    
}

int main(void){
    srand(time(NULL));
    struct flotte fl;
    generer_flotte(fl);
    cout << "La flotte a " << fl.nb << " vaisseau.";
}