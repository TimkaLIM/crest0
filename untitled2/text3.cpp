#include <iostream>
#include <fstream>
using namespace std;

int fib(int k){
    if (k>=0){
        if (k==0){
            return 0;
        }
        if (k==1){
            return 1;
        }
        if (k==2){
            return 1;
        }
        else{
            return fib(k-2)+fib(k-1);
        }
    }else{cout<<"Oshibla vvoda!\n";}
}

int main(){
    int k,n,c=1,a;
    cout<<"vvedite k,n\n";
    cin>>k>>n;
    ofstream f1("c.txt", ios_base::out);
    while (k!=0){
        if (fib(c)>n){
            f1 << fib(c) << endl;
            c++;
            k--;
        }
        else{c++;}
    }

}