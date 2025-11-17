#include <iostream>
#include "56.h"
#include <ctime>
#include <cmath>
using namespace std;

int matrix31(int n, int m) {
    srand(time(nullptr));
    int mat[n][m];
    for (int i = 0;i<n;i++){
        for (int j = 0;j<m;j++){
            mat[i][j] = rand()%100;
        }
    }
    float suma = 0,len=0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            suma+=mat[i][j];
            len++;
        }
    }
    float dif, dif2 = 10000000;
    int el;
    int i2,j2;
    float srz = suma/len;
    for (int i = 0;i<n;i++){
        for (int j = 0;j<m;j++){
            dif = abs(srz - mat[i][j]);
            if (dif<dif2){
                dif2 = dif;
                i2 = i;j2=j;
                el = mat[i][j];
            }
        }
    }
    cout<<"Samiy blizkiy element matrici\nk srednemu znacheniy -> "<<el<<endl<<"Nomer stroki -> "<<i2<<endl<<"Nomer stolbca -> "<<j2<<endl<<"Sredenee znachenye -> "<<srz<<endl;
}