#include<iostream>
#include<conio.h>
using namespace std;

class Array{
private:
    int* a;
    int length;
    int size;

public:
    Array (int n){
        a = new int[n];
        length = n;
        size = 0;
    }
    int get(int i){
        return this->a[i];
    }
    bool isEmpty(){
        if(size == 0){
            return true;
        }
        else{
            return false;
        }
    }
    int getSize(){
        return this->size;
    }
    int getLength(){
        return this->length;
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
        }
        a[index] = x;
        size = size + 1;
    }
    int max(){
        int max = a[0];
        for(int i = 1; i<size; i++){
            if(a[i]> max){
                max = a[i];
            }
        }
        return max;
    }
    int min(){
        int min = a[0];
        for(int i = 1; i<size; i++){
            if(a[i] < min){
                min = a[i];
            }
        }
        return min;
    }
    int linearSearch(int key){
        for(int i=0; i<size; i++){
            if(a[i]==key){
                return i;
            }

        }
        return -1;
    }
    void search(int key){
        int found = 0;
        for(int i = 0; i<size; i++){
            if(a[i] == key){
                cout << key << " found at index " << i << endl;
                found++;
            }
        }
        if(found == 0){
            cout << key << " not found in array" << endl;
        }

    }
    void sort(){
        int compare;
        for(int i=0; i<size; i++){
            compare = 0;
            for(int j=0; j<(size-1); j++){
                if(a[j]>a[j+1]){
                    int temp = a[j];
                    a[j] = a[j+1];
                    a[j+1] = temp;
                    compare++;
                }
            }
            if(compare == 0){
                break;
            }
        }
    }
    void append(int x){
        a[size] = x;
        size = size + 1;
    }
    void delByIndex(int index){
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
    void delByValue(int x){
        for(int i=size-1; i>=0; i--){
            if(a[i] == x){
                this->delByIndex(i);
            }
        }
    }
    void delDuplicate(){
        for(int i=0; i<size; i++){
            int x = a[i];
            for(int j=size-1; j>=i+1; j--){
                if(a[j]==x){
                    delByValue(j);
                }
            }
        }
    }
    void display(){
        cout << endl << " [ ";
        for(int i=0; i<size; i++){
            cout << a[i] << " ";
        }
        cout << "] " << endl;
    }

};



int main(){
    Array A(5);
    A.insert(13, 0);
    A.insert(4, 1);
    A.insert(23, 2);
    A.insert(50, 1);
    A.insert(10, 2);
    A.append(100);
    A.insert(4, 4);
    A.append(34);
    A.append(56);
    //cout << A.min() << endl;
    //cout << A.max() << endl;
    //cout << A.getSize() << endl;
    //cout << A.getLength() << endl;


    A.display();
    //A.search(100);

    //A.delByIndex(2);
    //A.display();

    //A.delByValue(4);
    //A.delByValue(50);
    A.sort();
    A.display();


    getch();
    return 0;
}
