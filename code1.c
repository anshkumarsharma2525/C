#include<stdio.h>
#include<string.h>

void printArr(int arr[],int n,int i ){
    if(i != n-1){
        printf("%d\n",arr[i]);
        i++;
        printArr(arr,n,i);
    }else{
        return ;
    }
}
int sumOfdigits1(int n ){
    int sum =0 ;
    while(n !=0 ){
        sum += n %10 ;
        n /= 10 ;
    }

    return sum ;
}
int sumOfdigits2(int *n ){
    int sum =0 ;
    while(*n !=0 ){
        sum += (*n) %10 ;
        (*n) /= 10 ;
    }

    return sum ;
}
void revstring (char c[]){
    unsigned long  st = 0 ;
    unsigned long  end = strlen(c)-1;
    while(st <= end ){
        char k = c[st++];
        c[st]=c[end--];
        c[end]= k ;
    }
    for(int i = 0 ;i != '0' ;i++ ){
        printf("%c",c[i]);
    }
    printf("\n");
}
int facto(int i /*(formal parameter / parameter)*/ ){// if it is called in a called function than the int passed will be called as a argument or actual parameter 
    int ans =1 ;
    while(i!= 0){
        ans *= i ;
        i--;
    }

    return ans ;
}
int powpow(int i , int j ){
    int ans = 1 ;
    while( j != 0 ){
        ans *= i ;
        j--;
    }
    return ans ;
}
float sumofseries(int n ){
    float sum =0 ;
    while(n != 0 ){
        sum += (1/(float)facto(n));
        n--;
    }
    return sum ;
}
float sumofseries2(int n ){
    float sum =0 ;
    while(n != 0 ){
        sum += (powpow(n,n)/(float)facto(n));
        n--;
    }
    return sum ;
}
int ack(int m , int n ){
    if (m ==0 ){
        return n +1 ;
    }
    if(n ==0 ){
        return ack(m-1,1);
    }

    return ack(m-1,ack(m,n-1));
}
int bar(int n) {
    if (n == 1) return 0;
    else return 1 + bar(n / 2);
}

int foo(int n) {
    if (n == 1) return 1;
    else return 1 + foo(bar(n));
}

int main(){\
    return 0 ;
}