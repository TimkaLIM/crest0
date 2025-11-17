#include <iostream>
#include <fstream>
using namespace std;

int main(){
    int a,k=1,s=0;
    ifstream f1("c.txt");
    if (f1.is_open()){
        while(f1>>a){
            if (k%2!=0){
                s+=a;
            }
            k+=1;
        }
        cout<<"summa ravna "<<s;
        f1.close();
    }
    else{cout<<"file is closed";}
}