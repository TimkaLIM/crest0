#include <iostream>
#include "56.h"
using namespace std;

int main(){
    int n=10;
    while(n!=0) {
        cout << "Выберите задачу\n" << "1) Proc36\n" << "2) Proc15\n" << "3) Proc45\n" << "4) TheTri13\n"
             << "5) Reccur20\n" << "6) 3\n" << "0) exit\n";
        cin >> n;
        if (n>=0 and n<=6){
            switch(n){
                case(1):
                    return proc36();
                    break;
                case(2):
                    return proc15();
                    break;
                case(3):
                    return proc45();
                    break;
                case(4):
                    return thetri13();
                    break;
                case(5):
                    return reccur20();
                    break;
            }
        }
    }
}
