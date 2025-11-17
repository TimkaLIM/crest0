#include <iostream>
#include "56.h"
using namespace std;

int main(){
    int a;
    cout<<"Viberite nomer zadanya\n1)Matrix31\n2)..."<<endl;
    cin>>a;
    switch(a) {
        case 1:
            cout<<"Vvedite razmer matrici NxM"<<endl;
            int n, m;
            cin >> n >> m;
            matrix31(n, m);
    }
}