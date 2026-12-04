#include<iostream>
using namespace std;

void triangle(int a){
    int i,j;
    for(i=0;i<a;i++) {
        for(j=0;j<=i;j++) {
               cout << j + ((i*(i+1))/2) << ' ';
        }
    cout << endl;
    }
}


int main(){
int n;
cin >> n;
triangle(n);
return 0;
}