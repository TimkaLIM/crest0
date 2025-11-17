#include "56.h"
#include <iostream>
#include <vector>
using namespace std;

int metodw(int h[],int j){
    int m;
    cout<<"Vibetite metod vivoda\n1) Terminal\n2) In file b.txt";
    cin>>m;
    switch(m){
        case 1:
            for (int i=0;i<j;i++){
                cout<<h[i];
            }

    }
}

int count_pos_neg(vector<int> a){
    int bo=0,mo=0,ro=0;
    for (int i = 0; i < a.size();i++){
        if (a[i]>0){
            bo++;
        }
        if (a[i]<0){
            mo++;
        }
        if (a[i] == 0){
            ro++;
        }
    }
    int v[3];
    v[0] = mo;
    v[1] = ro;
    v[2] = bo;
    return metodw(v,3);

}
