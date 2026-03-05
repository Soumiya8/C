/*Create a function that counts and displays the number of even and odd elements in a
3×5 matrix.*/
#include<stdio.h>
int evenodd(int num[3][5]){
    int i,j;
    int evencount = 0;
    int oddcount =0;
    for(i=0;i<3;i++){
        for(j=0;j<5;j++){
            if (num[i][j]%2 == 0){
                evencount++;
            }
            else{
                oddcount++;
            }
        }
        
        
    }
    printf("The number of even numbers in the matrix is %d\n",evencount);
    printf("The number of odd numbers in the matrix is %d\n",oddcount);
    
    
}

int main(){
    int i,j;
    int num[3][5];
    int evencount,oddcount;
    printf("Enter 15 elements:\n");
    for (i=0;i<3;i++){
        for(j=0;j<5;j++){
            scanf("%d",&num[i][j]);
        }
    }
    evenodd(num);
    return 0;
    
}
