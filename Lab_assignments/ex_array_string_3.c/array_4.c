/*4.Implement a function that accepts a word as input and returns the count of vowels in
the string.
*/
#include<stdio.h>
int main ()
{
    char word[100];
    int result;
    printf("Enter the word: ");
    scanf("%s",word);

    result=count(word);

    printf("The number of vowels is %d",result);
}

int count(char word[])
{
    int count = 0;
    int i;
    int word;
    while(word[i] != '\0'){
        if(word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u')
        {
            count++;
        }
        i++;
    }
    printf("The number of vowels in the word is %d ",count);
}


