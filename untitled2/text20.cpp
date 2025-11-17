#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ifstream f1("e.txt");
    int N;
    f1>>N;
    int maxc = -10000,a,count=0;
    while(f1>>a){
        bool maxn = (a>maxc);
        bool shasmax = (a==maxc);
        maxc = maxn*a + !maxn*maxc;
        count = maxn+shasmax*(count+1) + (!maxn && !shasmax)*count;
    }
    cout<<"kolichestvo maks chisel"<<count;
    f1.close();
}
