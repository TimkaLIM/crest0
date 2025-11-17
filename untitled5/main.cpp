#include <iostream>
#include <ctime>
#include <vector>
#include "56.h"
#include <fstream>
using namespace std;

vector<int> metodv(){
    vector<int> a;
    int n;
    cout<<"viberite metod vvoda dannih v massiv\n1) C klaviaturi\n2) Random\n3) In file"<<endl;
    cin>>n;
    switch(n){
        case 1:
            int h;
            cout<<"Vvedite dlinu massiva\n";
            cin>>h;
            cout<<"Vvedite elementi massiva\n";
            for (int i = 0;i<h;i++){
                cin>>a[i];
            }
            break;
        case 2:
            int f;
            cout<<"Vvedite dlinu massiva\n";
            cin>>f;
            srand(time(nullptr));
            for (int i = 0;i<f;i++){
                a[i] = rand() % 199-99;
            }
            break;
        case 3:
            ifstream f1("c.txt");
            int number;
            if (!f1.is_open()){
                cout<<"Ошибка открытия файла!\n";
            }
            else{
                while(f1>>number){
                    a.push_back(number);
                }
            }
            break;
    }
    return a;
}



int main(){
    int m;
    cout<<"Vvedite nomer zadanya\n";
    cin>>m;
    switch(m){
        case 1:
            vector<int> z = metodv();
            for (int i = 0;i<z.size();i++){
                cout<<z[i]<<endl;
            }
            cout<<123<<endl;
            count_pos_neg(z);
    }


}