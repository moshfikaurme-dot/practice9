//

#include<stdio.h>
int main(){

    //for(int i=1 ; i<=10; i++){
        //1 2 3 4 5 6 7 8 9 1o
        //printf("%d",i);

        int i =1; //kotheke shuru
        while ( i <= 10 ){// condition
        //1<=10-> true
        //2 <= 10-> true
        //..............
        //10<=10 -> true
        //11 <=10-> false

        printf("%d ", i); // 1 2 3 4 5 6 7 8 9 10
        i = i +1; // i=2,3,............10+1=11

        }

        //10 9 8 ..........1
        printf("\n");
        i =10;
        while( i > 0 ){
            printf("%d",i);
        }
    }
