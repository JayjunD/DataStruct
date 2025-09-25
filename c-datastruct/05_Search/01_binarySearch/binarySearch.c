#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
typedef int Element;

int binarySearchV1(Element *arr,int n,Element target){
    int left=0;
    int right=n-1;
    int mid;
    while(left<=right){
        mid=(right-left)+left;
        if(arr[mid]==target){
            return mid;
        }
        if(arr[mid]<target){
            left=mid+1;
        }else if(arr[mid]>target){
            right=mid-1;
        }
    }
    return -1;
}

int binarySearchV2(Element *arr,int n,Element target){
    int left=0;
    int right=n;
    int mid;
    while(left<right){
        mid=(right-left)+left;
        if(arr[mid]==target){
            return mid;
        }
        if(arr[mid]<target){
            left=mid+1;
        }else if(arr[mid]>target){
            right=mid;
        }
    }
    return -1;
}

int find(Element *arr,int n,Element target){
    for(int i=0;i<n;++i){
        if(target==arr[i]) return i;
    }
    return -1;
}
Element* generateOrderArr(int n){
    Element* arr=malloc(sizeof(Element)*n);
    memset(arr,0,sizeof(Element)*n);
    for(int i=0;i<n;++i){
        arr[i]=i+50;
    }
    return arr;
}
void test01(){
    int n=10000;
    int *arr= generateOrderArr(n);
    clock_t start=clock();
    for(int i=0;i<n;++i){
        if(binarySearchV1(arr,n,n+4000)!=-1){
            printf("find!!");
            free(arr);
            return;
        }
    }
    clock_t end=clock();
    printf("%f\n",(double)(end-start)/CLOCKS_PER_SEC);

    start=clock();
    for(int i=0;i<n;++i){
        if(binarySearchV2(arr,n,n+4000)!=-1){
            printf("find!!");
            free(arr);
            return;
        }
    }
    end=clock();
    printf("%f\n",(double)(end-start)/CLOCKS_PER_SEC);

    start=clock();
    for(int i=0;i<n;++i){
        if(find(arr,n,n+4000)!=-1){
            printf("find!!");
            free(arr);
            return;
        }
    }
    end=clock();
    printf("%f\n",(double)(end-start)/CLOCKS_PER_SEC);
    free(arr);
}
int main(){
    test01();
}