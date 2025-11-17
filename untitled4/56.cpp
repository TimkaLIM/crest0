#include <iostream>
#include "78.h"
#include <vector>
using namespace std;

int sum(int arr[], int n){
    int s = 0;
    for (int i=0;i<n;i++){
        s+=arr[i];
    }
    return s;
}
int count_even(int arr[], int n){
    int count = 0;
    for (int i = 0;i<n;i++){
        if (arr[i]%2==0){
            count++;
        }
    }
    return count;
}
int max_element(int arr[], int n){
    int maxc=arr[0];
    for (int i = 1; i < n; i++){
        if (arr[i]>maxc) {
            maxc = arr[i];
        }
    }
    return maxc;
}
int min_element(int arr[], int n){
    int minc=arr[0];
    for (int i = 1; i < n; i++){
        if (arr[i]<minc) {
            minc = arr[i];
        }

    }
    return minc;
}
double average(int arr[], int n){
    float s=0;
    for (int i=0;i<n;i++){
        s+=arr[i];
    }
    return s/n;
}
void count_pos_neg(int arr[], int n){
    int bo = 0;
    int mo = 0;
    int ro = 0;
    for (int i = 0; i < n; i++){
        if (arr[i]<0){
            mo++;
        }
        if (arr[i]==0){
            ro++;
        }
        if (arr[i] > 0){
            bo++;
        }
    }
    cout<<"Положительных: "<<bo<<endl<<"Отрицательных: "<<mo<<endl<<"Нулей: "<<ro<<endl;
}
void reverse_array(int arr[], int n){
    int m = 0;
    int res[n];
    for (int i = n-1;i>=0;i--){
        res[m] = arr[i];
        m++;
    }
    for (int i = 0;i<n;i++){
        cout<<res[i]<<" ";
    }
}
int ruka(int arr[], int n){
    int count = 0;
    for (int i = 1; i<n-1;i++){
        if (arr[i]>arr[i+1] && arr[i-1] < arr[i]){
            count++;
        }
    }
    return count;
}
vector<int> merge(const vector<int>& a, const vector<int>& b){
    vector<int> result;
    for (int i=0; i<a.size();i++){
        result.push_back(a[i]);
    }
    for (int i=0;i<b.size();i++){
        result.push_back(b[i]);
    }
    return result;
}
vector<int> minus0(vector<int>& a){
    for (int i=0; i<a.size(); i++){
        if (a[i] == 0){
            a.erase(a.begin() + i);
        }
    }
    return a;
}
