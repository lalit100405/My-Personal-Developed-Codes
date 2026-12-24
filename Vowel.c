#include<stdio.h>
void checkVowel(char Alphabet)
{
    if(Alphabet == 'a'||Alphabet == 'e'||Alphabet == 'i'||Alphabet == 'o'||Alphabet == 'u')
    {
        printf("This Alphabet Is Vowel\n");
    }
    else
    {
        printf("This Alphabet Is Consonent\n");
    }
}
int main()
{
    char Alphabet = 'a';
    printf("Enter Alphabet\n");
    scanf("%c",&Alphabet);

    checkVowel(Alphabet);

    return 0;
}