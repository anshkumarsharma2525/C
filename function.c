#include<stdio.h>
#include<string.h>
//general functions 
void highFreqOfDigits(int n ){
    int l = 0;
    int num[l];
    for(int i =0 ; n != 0 ; i++){
        num[i]=n%10;
        n/=10;
        l++;
    }
    n=num[0];
    for(int i =1 ; i <=l; i++){
        // n = binaryToDecimal(decimalToBinary(n)^decimalToBinary(num[i]));
    }

    int f =0 ;
    for(int i =0 ; i < sizeof(num)/sizeof(num[0]) ; i++){
        if(num[i] == n ){
            f ++ ;
        }
    }
    
    printf("%d %d\n",n,f);
}
int binaryToDecimal(int n){
    int dec =0 ;
    int pow =1 ;
    while(n!=0 ){
        dec += (n%10)*pow;
        pow*=2;
        n /= 10 ;
    }
    return dec ;
}
int decimalToBinary(int n){
    int binary =0 ;
    int pow =1 ;
    while(n>0 ){
        binary += (n%2)*(pow);
        pow*=10;
        n /= 2 ;
    }
    return binary ; 
}
int isPrime(int n ){
    if (n ==1 )  return 0 ;

    for(int i =2 ; i*i <= n ; i++){
        if (n %i == 0){
            return 0 ;
        }
    }

    return 1 ;
}
int smallestPrime(){
    printf("enter number:");
    int n ;
    scanf("%d",&n);
    
    for (int i = n ; ; i++){
        if(isPrime(i)  ){
            if(i%4 ==1) return i ;
        }
    }
}
int facto(int n){
    if(n ==1 ) return 1 ;

    return n*facto(n-1);
}
int series1(int n ){
    int sum =0 ;
    for(int i =1 ; i<= n ;i++){
        sum += facto(2*i-1);
    }
    return sum ;
}
int series2(int n){
    n *= -1 ;
    int sum = n*(3*n-1)/2;

    return -1*sum; 
}

int countOnes(int n ){
    if (n== 1){
        return 1 ;
    }else{
        if(n%10==1){
            return(1+countOnes(n/10));
        }else{
            return(countOnes(n/10));
        }
    }
}
void removeVowels(){
    char str[100];
    printf("enter string:");
    fgets(str,sizeof(str),stdin);
    int k =0 ;
    for(int i =0 ; i < strlen(str)-1 ; i ++){
        // bool condition = ;
        str[i-k]= str[i];
        if(str[i] == 'a'|| str[i] == 'e'||str[i] == 'i'||str[i] == 'o'||str[i] == 'u'||str[i] == 'A'||str[i] == 'E'||str[i] == 'I'||str[i] == 'O'||str[i] == 'U'){
            k++;
        }
        if(k > 0 ){
            str[i]='\0';
        }
    }
    str[strlen(str)-k-1]='\0';
    printf("%s\n",str);
}
void removeVowels2(){
    char str[100];
    printf("enter string:");
    fgets(str,sizeof(str),stdin);
    
    for(int i =0 ; i < strlen(str)-1;i++){
        if( str[i] == 'a'|| str[i] == 'e'||str[i] == 'i'||str[i] == 'o'||str[i] == 'u'||str[i] == 'A'||str[i] == 'E'||str[i] == 'I'||str[i] == 'O'||str[i] == 'U'){
            swapStr(i,str);
        }
    }
    for(int i =0 ; i < strlen(str)-1; i++){
        if(str[i] == 'a'|| str[i] == 'e'||str[i] == 'i'||str[i] == 'o'||str[i] == 'u'||str[i] == 'A'||str[i] == 'E'||str[i] == 'I'||str[i] == 'O'||str[i] == 'U'){
            str[i]='\0';
        }
    }

    printf("%s",str);
}
void swapStr(int i , char str[]){
    for(int m = i ; m < strlen(str)-1; m++){
        char k = str[m];
        str[m]=str[m+1];
        str[m+1]=k;
    }
}

void freqOfdigits(){
    int n;
    printf("Enter number :");
    scanf("%d",&n);
    int t=n;
    int k=0;
    while(n>0){
        k++;
        n/=10;
    }
    int g[k];
    int d[10][2];
    for(int i=0;i<k;i++){
        int k = t%10 ;
        d[i][0]=k;
        g[i]=k;
        t/=10;
    }
    int z=0;
    for(int i=0;i<k;i++){
        int l=0;
        for(int j=0;j<z;j++){
            if(d[j][0]==g[i]){
                d[j][1]++;
                l=1;
            }
        }
        if(l==0){
            d[z][0]=g[i];
            d[z][1]=1;
            z++;
        }
    }
    for(int i=0;i<z;i++){
        if(d[i][1]>1)
        printf("%d repeat %d \n",d[i][0],d[i][1]);
    }

}
void swapDiagOfmat(){
    printf("enter size of matrix:");
    int n ;
    scanf("%d",&n);
    int matA[n][n];
    int matB[n][n];

    for(int i =0 ; i < n ; i++){
        for(int j =0 ; j < n ; j++){
            scanf("%d",&matA[i][j]);
        }
    }
    for(int i =0 ; i < n ; i++){
        for(int j =0 ; j < n ; j++){
            scanf("%d",&matB[i][j]);
        }
    }

    //swap
    for(int i =0 ; i < n ; i++){
        for(int j =0 ; j < n ; j++){
            if(i==j){
                int  k = matA[i][j];
                matA[i][j]=matB[i][j];
                matB[i][j]=k;
            }
        }
    }
    for(int i =0 ; i < n ; i ++){
        for(int j =0 ; j < n ; j++){
            printf("%d",matA[i][j]);
        }
        printf("\n");
    }
    for(int i =0 ; i < n ; i ++){
        for(int j =0 ; j < n ; j++){
            printf("%d",matB[i][j]);
        }
        printf("\n");
    }
}
int main(){
    return 0 ;
}