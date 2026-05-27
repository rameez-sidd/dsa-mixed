#include<iostream>
#include<conio.h>
using namespace std;

class Array{
private:
    int* a;
    int length;
    int size;
public:
    Array(int n){
        a = new int[n];
        length = n;
        size = 0;
    }
    bool isEmpty(){
        if(size==0){
            return true;
        }
        else{
            return false;
        }
    }
    int getSize(){
        return this->size;
    }
    void insert(int x,int index){
        if(size==length){
            cout << "Array is Full" << endl;
            exit(0);

        }
        if(index<0 || index>size){
            cout << "Invalid Index" << endl;
            exit(0);
        }
        for(int i=size-1; i>=index; i--){
            a[i+1] = a[i];
        }
        a[index]=x;
        size = size + 1;

    }
    void sort(){
        for(int i=0; i<size; i++){
            for(int j=0; j<(size-1); j++){
                if(a[j]>a[j+1]){
                    int temp = a[j];
                    a[j] = a[j+1];
                    a[j+1] = temp;
                }
            }
        }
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
        }
        size--;

    }
    void delDuplicate(){
        for(int i=0; i<size; i++){
            int x = a[i];
            for(int j=size-1; j>=i+1; j--){
                if(a[j]==x){
                    del(j);
                }
            }
        }

    }
    void delOdd(){
        for(int i=size-1; i>=0; i--){
            if(a[i]%2!=0){
                del(i);
            }
        }
    }
    void delEven(){
        for(int i=size-1; i>=0; i--){
            if(a[i]%2==0){
                del(i);
            }
        }
    }
    void search(int key){
        int found=0;
        for(int i=0;i<size;i++){
            if(a[i]==key){
                cout << key << " is present at index : " << i << endl;
                found++;
            }
        }
        if(found==0){
            cout << key << " Not Found \a" << endl;
            exit(0);
        }
    }
    long long int prod(){
        long long int p = 1;
        for(int i=0; i<size; i++){
            p *= a[i];
        }
        return p;
    }
    int sum(){
        int s = 0;
        for(int i=0; i<size; i++){
            s += a[i];
        }
        return s;
    }
    float avg(){
        return (float)this->sum()/this->getSize();
    }
    void sepEvenOdd(){
        int j=0,k=0;
        Array E(this->size);
        Array O(this->size);
        for(int i=0; i<this->size; i++){
            if(this->a[i]%2==0){
                E.insert(a[i], j);
                j++;
            }
            else{
                O.insert(a[i], k);
                k++;
            }
        }

        cout << "Even Elements : [ ";
            for(int i=0; i<E.size; i++){
                cout << E.a[i];
                if(i<(E.size-1)){
                    cout << " , ";
                }
            }
        cout << " ]" << endl;

        cout << "Odd Elements : [ ";
            for(int i=0; i<O.size; i++){
                cout << O.a[i];
                if(i<(O.size-1)){
                    cout << " , ";
                }
            }
        cout << " ]" << endl;

    }
    void display(){
        cout << "[ ";
        for(int i=0; i<size; i++){
            cout << a[i];
            if(i<(size-1)){
                cout << " , ";
            }
        }
        cout << " ]" << endl;
    }


};

int main(){
    Array A(12);
    A.insert(40,0);
    A.insert(39,0);
    A.insert(38,0);
    A.insert(45,3);
    A.insert(34,2);
    A.insert(40,0);
    //A.delDuplicate();
    // 40 38 39 34 40 45

    A.display();
    A.sepEvenOdd();






    getch();
    return 0;
}
