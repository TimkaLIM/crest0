#include "56.h"
#include <iostream>
using namespace std;

int rec(int a,int n,int i=0){
    if (i>n){
        return 1;
    }
    return (a-n*i) * rec(a,n,i+1);
}
int stepen(int x,int p){
    int rez=1;
    for (int i=1;i<=p;i++){
        rez*=x;
    }return rez;
}
float fac(float x){
    int s=1;
    for (int i=1;i<=x;i++){
        s*=i;
    }return s;
}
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
int proc36(){
    int n;
    cout<<"vvedite n\n";
    cin>>n;
    cout<<fib(n);
}
int shiftleft3(int a, int b, int c){
    int e;
    int b1;
    b1=b;
    e=c;
    c=a;
    b=e;
    a=b1;
    return a*100+b*10+c;
}
int proc15(){
    int a,b,c;
    cout<<"Vvedite a,b,c\n";
    cin>>a>>b>>c;
    cout<<shiftleft3(a,b,c);
}
float power4(float x,float a,float eps){
    if (x==0){
        return 1;
    }
    float fir = 1;//первый член ряда
    float now = 1;//нынешний член ряда
    int n = 1;//номер текущего члена ряда
    while (abs(now)>eps) {
    now *= (a-n+1)*x/n;
    fir += now;
    n++;
    }
    return fir;
}
float proc45(){
    float x,a,e;
    cout<<"vvedite x, a, e\n";
    cin>>x>>a>>e;
    cout<<power4(x,a,e);
}
int thetri13(){
    int x,p,rez=0;
    cout<<"vvedite x\n";
    cin>>x;
    cout<<"vvedite sistemu schislenia v kotorom x\n";
    cin>>p;
    int i = 0;
    while (x>0){
        rez+=(x%10)*stepen(p,i);
        x/=10;
        i++;
    }cout<<rez;

}
int reccur20(){
    int a,n;
    cout<<"vvedite a, n\n";
    cin>>a>>n;
    cout<<rec(a,n);
}