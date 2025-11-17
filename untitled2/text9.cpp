#include <iostream>
#include <fstream>
using namespace std;

int est(int a, int n){
    while (a>0){
        if (a%10==n){
            return true;
        }
        a/=10;
    }return false;
}

int main(){
    int a,b,n;
    cout<<"vvedite a,b,n\n";
    cin>>a>>b>>n;
    ofstream f1("a.txt", ios_base::out);
    if (f1.is_open()){
        for (a;a<=b;a++){
            if (est(a,n)){
                f1 << a<<endl;
            }
        }
        f1.close();
    }
}