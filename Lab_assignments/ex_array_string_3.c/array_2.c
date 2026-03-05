/* 2.A company monitors daily sales for four products over a week, storing the data in a 2D
array (sales[7][4]). Write a C program to calculate the total sales for each product and
identify the top-selling product*/
#include<stdio.h>
int main(){
    int sales[7][4];
    int i,j,top;
    int total =0;
    int max = 0;
    printf("Enter the product and its 7 day sales:\n");
    for (j=0;j<4;j++){
        for (i=0;i<7;i++){
            scanf("%d",&sales[i][j]);
        }
    }
    for(j =0;j<4;j++){
        total =0;
        for(i=0;i<7;i++){
            total += sales[i][j];
            if (total>max){
                max = total;
                top = j+1;
            }    
        }
    }
    printf("The total sales for %d product is %d",j+1,total);
    printf("The Top sale is %d\n",top);
    return 0;
}
