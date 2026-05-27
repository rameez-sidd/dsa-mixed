#include<iostream>
#include<iomanip>
#include<cmath>
#include<conio.h>
using namespace std;

class Matrix{
private:
    int rows;
    int cols;
    float** a;
public:
    Matrix(int m, int n){
        rows = m;
        cols = n;
        a = new float*[rows];
        for(int i=0; i<rows; i++){
            a[i] = new float[cols];
        }

    }
    void read(){
        cout << "Enter Elements : ";
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                cin >> a[i][j];
            }
        }
    }

    float det(){
        if (rows!=cols){
            cout << "It is not a Square Matrix \a" << endl;
            exit(0);
        }
        for(int i=0; i<rows-1; i++){
            float x = a[i][i];
            for(int j=i+1; j<rows; j++){
                float y = a[j][i];
                for(int k=0; k<cols; k++){
                    a[j][k] = a[j][k] - (a[i][k]*(y/x));
                }
            }
        }
        float d = 1;
        for(int i=0; i<rows; i++){
            d = d*a[i][i];
        }
        return d;
    }
    void inverse(){
        if(this->det() == 0){
            cout << "Inverse Does not exist \a" << endl;
            exit(0);
        }
        // Identity Matrix
        Matrix I(rows,cols);
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(i!=j){
                    I.a[i][j] = 0;
                }
                else{
                    I.a[i][j] = 1;
                }
            }
        }
        // Forward Operation
        for(int i=0; i<rows-1; i++){
            float x = a[i][i];
            for(int j=i+1; j<rows; j++){
                float y = a[j][i];
                for(int k=0; k<cols; k++){
                    a[j][k] = a[j][k] - (a[i][k]*(y/x));
                    float temp = I.a[i][k];
                    I.a[j][k] = I.a[j][k] - ((y/x)*temp);

                }
            }
        }

        // Backward Operation
        for(int i=rows-1; i>0; i--){
            float p = a[i][i];
            for(int j=i-1; j>=0; j--){
                float q = a[j][i];
                for(int k=0; k<cols; k++){
                    a[j][k] = a[j][k] - (a[i][k]*(q/p));
                    I.a[j][k] = I.a[j][k] - (I.a[i][k]*(q/p));
                }
            }
        }
        for(int i=0; i<rows; i++){
            float factor = a[i][i];
            for(int j=0; j<cols; j++){
                a[i][j] = a[i][j]/factor;
                I.a[i][j] = I.a[i][j]/factor;
                if(i!=j){
                    a[i][j] = 0;
                }
            }


        }
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                cout << setw(6) << a[i][j];
            }
            cout << endl;
        }

        cout << endl << endl;
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                printf("\t%0.2f", I.a[i][j]);
            }
            cout << endl;
        }
    }
    void print(){
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                cout << left << setw(5) << a[i][j];
            }
            cout << endl;
        }
        cout << endl;
    }

};

int main(){
    int r, c;
    char d;
    cout << "Enter Rows : ";
    cin >> r;
    cout << "Enter Columns : ";
    cin >> c;
    Matrix m(r, c);

    m.read();
    cout << endl;
    m.print();
    cout << "Press D to find Determinant : " << endl;
    cout << "Press I to find Inverse : " << endl;
    cin >> d;
    if(d == 'd'){
        cout << m.det();
    }
    else if(d == 'i'){
        m.inverse();
    }



    getch();
    return 0;
}
