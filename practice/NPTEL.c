/*To check whether the number is prime or not*/
#include<stdio.h>
int main(){
    int n,i=2;
    scanf("%d",&n);
    while(i<n){
        if (n%i == 0){
            printf("%d is not a prime number",n);
            break;
        }
        else{
            printf("%d is a prime number",n);
            break;
        }
        i++;
    }

}

