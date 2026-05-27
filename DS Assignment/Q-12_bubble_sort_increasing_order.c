#include<stdio.h>
#include<conio.h>

void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int arr[], int size){
    int m = 0;
    int c;
    int n;
    for(int i=0; i<size; i++){
        m++;
        c = 0;
        for(int j=0; j<(size-1); j++){
            n = arr[j];
            if(arr[j]>arr[j+1]){
                //swap(&arr[j], &arr[j+1]);
                arr[j] = arr[j+1];
                arr[j+1] = n;
                c++;

            }
            printf("c = %d\n",c);
        }
        printf("c = %d\n",c);
        if(c==0){
            break;
        }
    }

    printf("m = %d\n",m);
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
    bubbleSort(arr,size);
    display(arr,size);




    getch();
    return 0;
}
