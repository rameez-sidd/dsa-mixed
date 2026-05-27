/*
 NAME : Rameez Siddiqui
 ROLL.NO : 20BSC034
*/

#include<iostream>
using namespace std;


void segregateBubble(int a[], int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<(n-1); j++){
            if(a[j]>a[j+1] && ((a[j]>0 && a[j+1]<0) || (a[j]<0 && a[j+1]>0))){
                int temp = a[j];
                a[j]= a[j+1];
                a[j+1]=temp;
            }
        }
    }
}

void display(int a[], int n){
    for(int i=0; i<n; i++){
        cout << " " << a[i];
    }
    cout << endl;
}

int main(){
    int n;
    cout << "Enter Size of Array : ";
    cin >> n;
    int a[n];

    cout << "Enter Array elements : ";
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    cout << "Before Segregation : " << endl;
    display(a,n);
    segregateBubble(a,n);
    cout << "After Segregation : " << endl;
    display(a,n);

    return 0;
}
