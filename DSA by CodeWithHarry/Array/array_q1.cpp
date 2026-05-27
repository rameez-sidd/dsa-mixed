/* Suppose that 1, 2, 3, 4, 5, 6, ......n is a series for a given value n. We want to store terms of this series into
   an array object by inserting one by one using insert() method of the array ADT. Write an algorithm for this task.
   1. that takes min no. of movements
   2. that takes max no. of movements
   Also compute the total no. of movements.

*/
int m = 0;
#include<iostream>
#include<conio.h>
using namespace std;

class Array{
private:
    int length;
    int size;
    int* a;
public:
    Array (int n){
        a = new int[n];
        length = n;
        size = 0;
    }
    void insert(int x, int index){
        if(size == length){
            cout << "Array is Full" << endl;
            exit(0);
        }
        if(index < 0 || index > size){
            cout << "Invalid Array" << endl;
            exit(0);
        }
        for(int i= size-1; i>=index; i--){
            a[i+1] = a[i];
            m++;
        }
        a[index] = x;
        size = size + 1;
    }
    void display(){
        cout << endl << " [ ";
        for(int i=0; i<size; i++){
            cout << a[i] << " ";
        }
        cout << "] " << endl;
    }
    void minMovementInsertion(int n){
        for(int i=1; i<=n; i++){
            insert(i, size);
        }
    }
    void maxMovementInsertion(int n){
        for(int i=n; i>=1; i--){
            insert(i, 0);
        }
    }
};

int main(){
    int n;
    cout << "Enter n : ";
    cin >> n;
    Array A(n);
    A.maxMovementInsertion(n);
    cout << "No. of Movements : "<< m << endl;
    A.display();



    getch();
    return 0;
}
