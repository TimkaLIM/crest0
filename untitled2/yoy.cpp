#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream f1("test.txt", ios_base::out);
    if (f1.is_open()){
        f1<<"yoy chiki briki";
        f1.close();
    }
}