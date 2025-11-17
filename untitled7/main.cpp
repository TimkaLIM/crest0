#include <iostream>
#include <random>
#include <ctime>
using namespace std;

int main() {
    int n;
    cout << "vvedite dlinu posledovatelnosti\n";
    cin >> n;
    int x[n];
    srand(time(nullptr));
    for (int i = 0; i < n; i++) {
        x[i] = rand() % 199-99;
        cout << x[i] << " ";
    }
    cout<<endl;
    int k = 0;
    int v = 0;
    for (int i = 0;i<n;i++) {
        if (x[i] % 2 == 0 || x[i]>=0){
            x[v] = x[i];
            v++;
            k++;
        }
    }

    for (int i = 0; i < n-(n-k); i++) {
        cout << x[i] << " ";
    }

}