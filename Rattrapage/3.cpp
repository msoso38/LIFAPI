#include<iostream>
using namespace std;
const int MAX = 100;
const int NOTEMAX = 20;
const int TAILLETAB = 21;

void init_tab(int T[TAILLETAB]) {
    for(int i=0; i<TAILLETAB; i++) {
        T[i]=0;
    }
}

void genererNote(int &note) {
    note=rand()%(NOTEMAX+1);
}

void remplirTabNotes(int TabNotes[MAX]) {
    for(int i = 0; i<MAX; i++) {
        genererNote(TabNotes[i]);
    }
}

void compterNotes(const int TabNotes[MAX], int TabOcc[TAILLETAB]) {
    init_tab(TabOcc);
    for(int i = 0; i<MAX; i++) {
        TabOcc[TabNotes[i]]++;
    }
}

void dessinerHistogramme(int TabOcc[TAILLETAB]){
    for(int i=0; i<TAILLETAB; i++){
        cout << "nombre de " << i << " : ";
        for(int j=0;j<TabOcc[i];j++){cout << '*';}; 
        cout << endl;
    }
}

int main(void) {
    srand(time(NULL));
    int TabNotes[MAX];
    int TabOcc[TAILLETAB];
    init_tab(TabNotes);
    remplirTabNotes(TabNotes);
    compterNotes(TabNotes, TabOcc);
    dessinerHistogramme(TabOcc);
    return 0;
}