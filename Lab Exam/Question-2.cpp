/*
Name : Rameez Siddiqui (BSc Pass)
Roll.No : 20BSC034
Sem : 3rd
*/

#include<iostream>
#include<conio.h>
using namespace std;

void read(int arr[], int size){
    cout << " Enter Array Elements : ";
    for(int i=0; i<size; i++){
        cin >> arr[i];
    }
}

void del(int arr[], int& size, int index){
    if(size==0){
        cout << " Array is Empty \a";
        exit(0);
    }
    if(index<0 || index>=size){
        cout << " Invalid Index \a";
        exit(0);
    }
    for(int i=index+1; i<size; i++){
        arr[i-1] = arr[i];
    }
    size--;

}

void removeDuplicateKeys(int arr[], int& size){
    for(int i=0; i<size; i++){
        int x = arr[i];
        for(int j=size-1; j>=i+1; j--){
            if(arr[j]==x){
                del(arr,size,j);
            }
        }
    }

}

void display(int arr[], int size){
    cout << " [";
    for(int i=0; i<size; i++){
        cout << " " << arr[i];
    }
    cout << " ]" << endl;

}

int main(){
    int size;
    cout << " Enter Size : ";
    cin >> size;
    if(size==0){
        cout << " Array is Empty \a";
        exit(0);
    }
    int arr[size];
    read(arr,size);
    cout << " Before Deleting :- " << endl;
    display(arr,size);
    removeDuplicateKeys(arr,size);
    cout << " After Deleting :- " << endl;
    display(arr,size);



    getch();
    return 0;
}
