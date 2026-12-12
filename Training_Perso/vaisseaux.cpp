
#include <iostream>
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

void bilan_flotte(flotte fl, int &total_pv, int &cat2, int &plus_faible_p){
    total_pv = 0;
    cat2 = 0;
    plus_faible_p = 0;
    int p_min = fl.tab[0].preac[0]+fl.tab[0].preac[1]+fl.tab[0].preac[2];
    for(int i = 0; i<fl.nb; i++){
        int ptot = 0;
        total_pv = total_pv + fl.tab[i].pv;
        if (fl.tab[i].category == 2) cat2++;
        ptot = poussee_totale(fl.tab[i]);
        if(ptot<p_min){plus_faible_p=i; p_min=ptot;}
    }
}

void subir_attaque(flotte &fl, int impact){
    int i = 0;
    while (i < fl.nb){
        if(fl.tab[i].shield_max_capacity>= impact){
            fl.tab[i].shield_max_capacity = fl.tab[i].shield_max_capacity - impact;
            i++;
        } else if(fl.tab[i].pv > abs(fl.tab[i].shield_max_capacity - impact)){
            fl.tab[i].pv = fl.tab[i].pv -  (impact - fl.tab[i].shield_max_capacity);
            fl.tab[i].shield_max_capacity = 0;
            i++;
        } else {
            for (int j = i; j < fl.nb - 1; j++){
                fl.tab[j] = fl.tab[j + 1];
            }
            fl.nb--;
        }
    }
}

void attaquer(flotte &fl){
    int compteur = 1;
    while (fl.nb > 0)
    {
        int impact, a, b, c;
        cout << "Vous êtes dans l'attaque n°" << compteur << endl;
        cout << "Quelle puissance de feu envoyer : ";
        cin >> impact;
        if(impact > 0){
            subir_attaque(fl, impact);
            if (fl.nb > 0){
                bilan_flotte(fl, a, b, c);
                cout << "Il reste " << fl.nb << " vaisseau, l'identifiant de celui avec la plus petite poussée est : " << fl.tab[c].id << endl;
            }
            compteur++;
        }else {
            cout << "La puissance est négative, recomencer." << endl;
        }
    }
    if(fl.nb == 0){
        cout << "Bravo, vous avez détruit la flotte en " << compteur - 1 << " attaque." << endl;
    } else {
        cout << "Il y a eu une erreur dans le jeux, veuillez le relancer et reccomencer.";
        abort();
    }
    
}

int main(void){
    srand(time(NULL));
    int total_pv, cat2, plus_faible_p;
    struct flotte fl;
    generer_flotte(fl);
    bilan_flotte(fl, total_pv, cat2, plus_faible_p);
    cout << "Bilan fl " << total_pv << ' ' << cat2 << ' ' << plus_faible_p << endl;
    attaquer(fl);
}