#include "78.h"
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Vpishite nomer zadachi ot 1 do 9\n";
    cin >> n;
        switch (n) {
            case 1: {
                int k;
                cout << "vvedite razmer massiva\n";
                cin >> k;
                int a[k - 1];
                cout << "vvedite elementi massiva\n";
                for (int i = 0; i < k; i++) {
                    cin >> a[i];
                }
                cout << sum(a, k);
                break;}
            case 2: {
                int g;
                cout << "vvedite razmer massiva\n";
                cin >> g;
                int b[g - 1];
                cout << "vvedite elementi massiva\n";
                for (int i = 0; i < g; i++) {
                    cin >> b[i];
                }
                cout << count_even(b, g);};
            case 3: {
                int h;
                cout << "vvedite razmer massiva\n";
                cin >> h;
                int c[h - 1];
                cout << "vvedite elementi massiva\n";
                for (int i = 0; i < h; i++) {
                    cin >> c[i];
                }
                cout<<"max = "<<max_element(c,h)<<endl;
                cout<<"min = "<<min_element(c,n)<<endl;}
            case 4:{
                int h;
                cout << "vvedite razmer massiva\n";
                cin >> h;
                int c[h - 1];
                cout << "vvedite elementi massiva\n";
                for (int i = 0; i < h; i++) {
                    cin >> c[i];
                }
                cout<<"srednee znachenie = "<<average(c,h);
            }
            case 5: {
                int h;
                cout << "vvedite razmer massiva\n";
                cin >> h;
                int c[h - 1];
                cout << "vvedite elementi massiva\n";
                for (int i = 0; i < h; i++) {
                    cin >> c[i];
                }
                count_pos_neg(c,h);
            }
            case 6: {
                int h;
                cout << "vvedite razmer massiva\n";
                cin >> h;
                int c[h];
                cout << "vvedite elementi massiva\n";
                for (int i = 0; i < h; i++) {
                    cin >> c[i];
                }
                reverse_array(c,h);
            }
            case 7: {
                int h;
                cout << "vvedite razmer massiva\n";
                cin >> h;
                int c[h];
                cout << "vvedite elementi massiva\n";
                for (int i = 0; i < h; i++) {
                    cin >> c[i];
                }
                cout<<"kolichestvo lokal maximumov - "<<ruka(c,h);
            }
            case 8: {
                int k,z, el1, el2;
                vector<int> a;
                vector<int> b;
                cout<<"vvedite kolichestvo elemntov 1 massiva\n";
                cin>>k;
                cout<<"vvedite elementi 1 massiva\n";
                for (int i = 0; i < k;i++){
                    cin>>el1;
                    a.push_back(el1);}
                cout<<"vvesite kolichestvo elementov 2 massiva\n";
                cin>>z;
                cout<<"vvedite elementi 2 massiva\n";
                for (int i = 0; i<z; i++) {
                    cin>>el2;
                    b.push_back(el2);
                }
                vector<int> rez = merge(a,b);
                cout<<"[ ";
                for(int i = 0;i<k+z;i++){
                    cout<<rez[i]<<" ";
                }
                cout<<"]";
                }
                case 9: {
                    int k, el;
                    vector<int> a;
                    cout<<"vvedite lokichestvo elementov massiva\n";
                    cin>>k;
                    cout<<"vvedite elementi massiva\n";
                    for (int i=0;i<k;i++){
                        cin >> el;
                        a.push_back(el);
                    }
                    vector<int> r = minus0(a);
                    for (int i=0;i<r.size();i++){
                        cout<<r[i]<<" ";
                    }
                }
            }
}


