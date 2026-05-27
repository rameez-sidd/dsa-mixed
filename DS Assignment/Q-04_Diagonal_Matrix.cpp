#include<iostream>
#include<iomanip>
#include<conio.h>
using namespace std;

class DiagonalMatrix{
private:
    float** a;
    int n;
public:
    DiagonalMatrix(int n){
        this->n = n;
        a = new float*[n];
        for(int i=0; i<n; i++){
            a[i] = new float[n];
        }
    }
    void read(){
        cout << "Enter Diagonal Elements : ";
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(i!=j){
                    a[i][j]=0;
                }
                else{
                    cin >> a[i][j];
                }
            }
        }
    }
    float det(){
        float d = 1;
        for(int i=0; i<n; i++){
                d = d*a[i][i];

        }
        return d;
    }
    void print(){
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cout << left << setw(5) << a[i][j];
            }
            cout << endl;
        }
        cout << endl;
    }

};

int main(){
    int n;
    char de;
    cout << "Enter n : ";
    cin >> n;
    DiagonalMatrix d(n);
    d.read();
    d.print();
    cout << "Press D to find Matrix : ";
    cin >> de;
    if(de == 'd'){
        cout << d.det();
    }
    else{
        exit(0);
    }




    getch();
    return 0;
}
