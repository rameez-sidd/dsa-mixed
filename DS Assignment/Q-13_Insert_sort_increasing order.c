#include<stdio.h>
#include<conio.h>

void insertionSort(int arr[], int size){
    int count =0;
    int key , j;
    for(int i=1; i<size; i++){
        key = arr[i];
        j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            count++;
            j--;
        }
        arr[j+1]=key;
    }
    printf("%d",count);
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
    insertionSort(arr,size);
    display(arr,size);



    getch();
    return 0;
}
