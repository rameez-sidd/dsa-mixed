#include<stdio.h>
#include<conio.h>

void bubbleSort(int arr[], int size){
    for(int i=0; i<size; i++){
        for(int j=0; j<(size-1); j++){
            if(arr[j]>arr[j+1]){
                int temp;
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int binarySearchNonRecursive(int arr[], int size, int key){
    int start = 0;
    int end = size;
    while(start<=end){
        int mid = (start + end)/2;

        if(arr[mid] == key){
            return mid;

        }
        else if (arr[mid] < key){
            start = mid + 1;
        }
        else if(arr[mid] > key){
            end = mid - 1;
        }


    }
    return -1;
}

void display(int arr[], int size){
    for(int i=0; i<size; i++){
        printf(" %d ",arr[i]);
    }
    printf("\n");
}

int main(){
    int size, key;
    printf("Enter Size : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter Array Elements : ");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter Number to Search : ");
    scanf("%d",&key);

    printf("After arranging the elements in increasing order : \n");
    bubbleSort(arr,size);
    display(arr,size);
    printf("\n");
    int index = binarySearchNonRecursive(arr,size,key);
    if(index == -1){
        printf("Element Not Found \n");
    }
    else{
        printf("%d found at index %d \n",key,index);
    }



    getch();
    return 0;
}
