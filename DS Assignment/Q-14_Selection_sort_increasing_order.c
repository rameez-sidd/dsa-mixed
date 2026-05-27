#include<stdio.h>
#include<conio.h>


void selectionSort(int arr[], int size){
    int min;
    for(int i=0; i<size; i++){
        min = i;
        for(int j=i+1; j<size; j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;


    }

}
void display(int arr[], int size){
    for(int i=0; i<size; i++){
        printf(" %d ",arr[i]);
    }
    printf("\n");
}


int main(){
    int size;
    printf("Enter Size : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter Array Elements : ");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }

    display(arr,size);
    selectionSort(arr,size);
    display(arr,size);


    getch();
    return 0;
}
