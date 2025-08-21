#include<stdio.h>
#include <stdlib.h>
#include <time.h>
#define DEFAULT_LENGTH 100 //随机数组长度
//元素交换
void swap(int *a,int *b){
    int tmp=*a;
    *a=*b;
    *b=tmp;
}
//大顶堆化
void toBigHeap(int *arr,int length){
    for(int i=length-1;i>0;i--){
        int father_pos=(i+1)/2-1;
        int son_pos=i;
        int father=arr[father_pos];
        int son=arr[son_pos];
        while(father<son){
            swap(&arr[father_pos],&arr[son_pos]);
            son_pos=father_pos;
            if(son_pos==0)break;
            father_pos=(son_pos+1)/2-1;
            father=arr[father_pos];
            son=arr[son_pos];
            

        }
    }
}
//排序
void heapSort(int *arr,int length){
    for(int i=length-1;i>0;i--){
        //根节点与未排序的最后一个节点交换
        swap(&arr[0],&arr[i]);
        int p=0;
        //根节点下沉
        
        while(p<i){
            int left=(p+1)*2-1;
            int right=(p+1)*2;
            //判断是否有子节点
            if(left>=i){
                p=left;
                continue;
            }
            if(right>=i){
                if(arr[left]>=arr[i]){
                swap(&arr[p],&arr[left]);
                p=left;
                }
                else{
                    //如果不需要下沉直接退出循环
                    p=i;
                    continue;
                }
            }
            else{
                if(arr[p]<arr[left]||arr[p]<arr[right]){
                    if(arr[left]>=arr[right]){
                        swap(&arr[p],&arr[left]);
                        p=left;
                    }
                    else{
                        swap(&arr[p],&arr[right]);
                        p=right;
                    }
                }
                else{
                    p=i;
                }
            }
            

        }

    }
}
void print(int *arr,int length){
    for(int i=0;i<length;i++){
        printf("%d " ,arr[i]);
    }
    printf("\n");
}

int main(){
    srand((unsigned) time(NULL));
    int a[DEFAULT_LENGTH]={0};
    //生成随机数组
    for(int i=0;i<DEFAULT_LENGTH;i++){
        int number = rand() % 100 + 1;
        a[i]=number;
    }
    printf("初始数组为：\n");
    print(a,DEFAULT_LENGTH);
    toBigHeap(a,DEFAULT_LENGTH);
    printf("大顶堆化数组为：\n");
    print(a,DEFAULT_LENGTH);
    heapSort(a,DEFAULT_LENGTH);
    printf("升序排序结果为：\n");
    print(a,DEFAULT_LENGTH);
    
    
}
