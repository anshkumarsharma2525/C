#include<stdio.h>
#include<stdbool.h>
#include<string.h>

int sum(int n ){//sum of the num from n to 1 
    int s =0 ;    
    if (n == 1) {
        return n ;
    }

    s = n + sum(n-1);

    return s ; 
}
void printNumInDecOrder(int n){//prints the number in dec order 
    if(n == 1 ) {
        printf("%d\n",n);
    }else{
        printf("%d\n",n);
        printNumInDecOrder(n-1);
    }
}
int nTHfibo(int n){//print the nth fibo num (0 1 1 2 3 ...)
    if(n==1){
        return 0;
    }else if(n == 2){
        return 1 ;
    }
    return nTHfibo(n-1)+nTHfibo(n-2);
}
int nTHfibo2(int n){//print the nth fibo num (1 1 2 3 ...)
    if(n==1){
        return 1;
    }else if(n == 2){
        return 1 ;
    }
    return nTHfibo2(n-1)+nTHfibo(n-2);
}
bool ifArrSorted (int arr[], int n){//if array is in ascending order then return true (REDO IF NEEDED)
    
    if (n <= 1) {
        return true;
    }
    
    if (arr[n - 1] < arr[n - 2]) {
        return false; 
    }
    
    return ifArrSorted(arr, n - 1);
}
bool ifArrSorted2(int arr[], int n){//if array is in decending order then return true 
    if(n == 1){
        return true ;
    }

    if(arr[n-1] > arr[n-2]){
        return false;
    }

    return ifArrSorted2(arr,--n);
}
void printFiboNum(int n ){//prints all n fibo number and iteration 1 se start hoga nahi toh syntax error as the rec fun has the 1st ele as 0
    for(int i =1 ; i <= n ; i++){
        printf("%d\n",nTHfibo(i));
    }
}
void printFiboNum2(int n ){//prints all n fibo number using for loops 
    int st=0  ;
    int st2 = 1 ;
    for(int i =0 ; i < n ; i++){
        //printing of num 
        printf("%d\n",st);

        //swap
        int k = st2 ;
        st2 = st ;
        st= k ;

        //the next num 
        st2 = st + st2 ;
    }
}
int fact (int n ){// factorial of a number using recursion 
    if(n ==1 ){
        return 1 ;
    }else{
        return n*fact(n-1);
    }

    return -1 ; 
}
int power(int n , int x){
    if (x == 0 ){
        return  1; 
    }
    
    if(x  == 1  ){
        return n ;
    }else {
        return n*power(n,x-1);
    }

    return -1 ;
}
void removeDup(char s[],char ans[],int ansIdx,int i , bool map[]){
    if(s[i] == '\0'){
        ans[ansIdx] = '\0';
        printf("answer is :%s\n",ans);
        return ;
    }

    char ch = s[i];
    int mapIdx = ch -'a';
    if(map[mapIdx]){//duplicate 
        removeDup(s,ans,ansIdx,i+1,map);
    }else{//not duplicate 
        map[mapIdx] = true;
        ans[ansIdx] = s[i];
        
        removeDup(s,ans,ansIdx+1,i+1,map);
    }

}
int binarySearch(int st ,int end ,int arr[],int t){// t is target 
    if(st > end){
        return -1 ;
    }

    int mid = st + (end - st)/2;

    if(arr[mid] == t){
       return mid ;
    }else if(arr[mid]> t){
        return binarySearch(st,mid-1,arr,t);
    }else {
        return binarySearch(mid+1,end,arr,t);
    }
}
int main(){
    return 0 ;
}