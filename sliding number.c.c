#include<stdio.h>
int main(){
    int arr[]={0,1,2,0,3,4,0,5,0,6};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-1;j++){
            if(arr[j]==0){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<size;i++){
        printf("%d",arr[i]);
    }
    
}

    