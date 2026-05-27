/* Suppose that 1, 2, 2, 3, 4, 4, 5, 6, 6, ......n is a series for a given value n. We want to delete all the duplicate values of
   the series using del() method of the array ADT. Write an algorithm for this task.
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
    int getSize(){
        return this->size;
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
    void del(int index){
        if(size==0){
            cout << "Array is Empty \a" << endl;
            exit(0);
        }
        if(index<0 || index>=size){
            cout << "Invalid Index \a" << endl;
            exit(0);
        }
        for(int i=index; i<size-1; i++){
            a[i] = a[i+1];
            m++;
        }
        size--;

    }
    void display(){
        cout << endl << " [ ";
        for(int i=0; i<size; i++){
            cout << a[i] << " ";
        }
        cout << "] " << endl;
    }
    void minMovementEvenDeletion(int n){
        int k;
        if(n%2==0){
            k=n-1;
        }
        else{
            k=n-2;
        }
        for(int i=k; i>=1; i=i-2){
            del(i);
        }
    }
    void maxMovementEvenDeletion(int n){
        for(int i=1; i<=int(n/2); i++){
            del(i);
        }
    }
};

int main(){
    int n, k;
    cout << "Enter n : ";
    cin >> n;
    if(n%2==0){
        k = (3*n)/2;
    }
    else{
        k = ((3*n)-1)/2;
    }
    Array A(k);
    for(int i=1; i<=n; i++){
        if(i%2==0){
            A.insert(i, A.getSize());
            A.insert(i, A.getSize());
        }
        else{
            A.insert(i, A.getSize());
        }
    }
    A.display();

    //A.minMovementEvenDeletion(n);
    cout << "No. of Movements : "<< m << endl;
    //A.display();



    getch();
    return 0;
}
