#include<stdio.h>
#include<string.h>
void matrixMul2x2(int x[2][2],int y[2][2]){//prints the matrix multiplication of two matrix x and y each 2x2
    int sol[2][2]={0} ;
    for (int i =0 ; i < 2 ; i++){
        for(int j =0 ; j< 2 ; j++){
            for(int k = 0 ; k < 2 ; k++){
                sol[i][j]+= x[i][k]*y[k][j];
            }
        }
    }
    for(int i =0 ; i < 2; i ++){
        for(int j =0 ; j < 2 ; j++){
            printf("%d",sol[i][j]);
        }
        printf("\n");
    }
}
void matrixMul3x3(int x[3][3],int y[3][3]){//prints the matrix multiplication of two matrix x and y each 3x3
    int sol[3][3]={0};
    for(int i =0 ; i < 3 ; i++){
        for(int j =0 ; j < 3 ;j++){
            for(int k = 0 ; k < 3 ; k++ ){
                sol[i][j] += x[i][k]*y[k][j]; 
            }
        }
    }

    for(int i =0 ; i < 3; i ++){
        for(int j =0 ; j < 3 ; j++){
            printf("%d",sol[i][j]);
        }
        printf("\n");
    }
}
void swaparr(int arr[],int x){
    
}
int funtion(int arr[],int n ){
    int count =0 ;
    for(int i = 0 ; i < n-1 ;i++){
        if(arr[i] == arr[i+1]){
            for(int j = i ; j < n-count; j++){
                int k = arr[j];
                arr[j] = arr[j+1];
                arr[j+1]= k ;
            }
        }else{
             count ++;
        }
    }
    for(int i =0 ; i < count ; i++){
        printf("%d\n" , arr[i]);
    }
    return count ;
}
int hhee(int arr[],int size){
    int p =0 ;
    int count =0 ;
    for(int i = 0 ; i < size ; i++){
        for(int j =i+1 ; j < size ; j++){
            if(arr[j]==arr[i]){
                count ++;
            }else{
                break;
            }
        }
        arr[p]=arr[i];
        p++;
        i+=count;
        count=0 ;

    }
    arr[p+1]='\0';
    int size2=0 ;

    for(int i =0 ; arr[i] != '\0' ; i++){
        size2++;
    }

    return --size2;
}
int hehe(int arr[],int n){
    int j =0 ;
    for(int i =0 ; i < n ; i++){
        if(arr[i] != arr[j]){
            ++j;
            arr[j]= arr[i];
        }
    }


    return ++j; 
}

int main(){
    
    return 0;
}