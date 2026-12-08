#include <stdio.h>

struct railway {
    char name[50] ;
    int booked ;
    int seatNum ;
};
static int berth1[2][9]={0};
static int berth2[3][18]={0};
static int seatNumber = 0;
void seatAllocate(){
    struct  railway pass ;
    printf("enter name of matherchod :");
    fgets(pass.name,sizeof(pass.name),stdin);
    int type_i =0;
    int type_f= type_i;
    char b_type[2] ;
    printf("enter berth prederence :");
    up:
    fgets(b_type,2,stdin);

    if((strcmp(b_type,("LB"))||strcmp(b_type,("MB"))||strcmp(b_type,("UB"))==0)){
        type_i = 2;
    }else{
        type_i = 1 ;
    }
    int i = 0 ;
    switch (type_i){
        case 1  :
            for(int j =0 ; j < berth1[i][j] && j < 9; j ++){
                if(berth1[i][j] != 1){
                    berth1[i][j] = 1 ;
                    pass.booked=1;
                    type_f=type_i;
                    break;
                }
                seatNumber ++;
            }
            type_f=2;
            break ;
        case 2 :
            for (int  j =0 ; j < berth2[i][j] && j < 18 ; j++){
                if(berth2[i][j]  != 1){
                    berth2[i][j] = 1 ;
                    pass.booked=1;
                    type_f=type_i;
                    break;
                }
                seatNumber ++;
            }
            type_i=1;
            break;

        default:
            break;
    }
    if (type_i != type_f){
        printf("berth is full enter the berth preference again :");
        goto up ;
    }else if(type_i == type_f){
        seatNumber++;
    }
    int LB,MB,UB,SL,SU;
    LB =0 , MB =0 , UB =0 , SL =0 , SU =0 ;
    for(int i =0 ;i < 2; i++){
        for(int j =0 ; j < 9 ; j++){
            if(berth1[i][j] ==1 && i== 1){
                SU++;
            }else if(berth1[i][j] ==1 && i == 0){
                SL ++;
            }
        }
    }
    for(int i =0 ;i < 3; i++){
        for(int j =0 ; j < 18 ; j++){
            if(berth2[i][j] ==1 && i== 0){
                LB++;
            }else if(berth2[i][j] ==1 && i == 1){
                MB ++;
            }else if(berth2[i][j] ==1 && i == 2){
                UB ++;
            }
        }
    }
    printf("DETAILS:");
    printf("Name : %s\n",pass.name);
    printf("ALLOCATED :Seat :%d(%s)",pass.seatNum,b_type);
    printf("ALLOCATED BERTH AFTER ALLOCATION :LB :%d,MB:%d,UB:%d,SL:%d,SU:%d",LB,MB,UB,SL,SU);
    
}