#include<iostream>
using namespace std;

float max_reel(float a, float b){
    if(a>b){
        return a;
    } else if(b>a){
        return b;
    } else {
        return a;
    }
}

int main(){
    float x, y;
    cout << "Saisir deux réels : " << endl;
    cin >> x >> y;
    cout << "Le maxima des deux est : " << max_reel(x,y) << endl;
}