#include<stdio.h>
#include<string.h>
 int myLen(char *s){
    int l=0;
    while(*s != '\0'){
        l++;
        s++;
    }
    return l;
 }
int vowel(char *s){
    int l=0;
    while (*s != '\0')
    {
        if( *s == 'A'||*s == 'E'||*s == 'I'||*s == 'O'||*s == 'U'||*s == 'a'||*s == 'e'||*s == 'i'||*s == 'o'||*s == 'u'){
            l++;
           
        }
         s++;
    }
    
    return l;
}

void reverse(char *start , char *end){
    while (start<end)
    {
        char temp = *start;
        *start =  *end;
        *end =temp;

        start++;
        end--;
    }
    
}

 int main(){
    char s[90],s2[90];
    printf("Enter your string: ");
    scanf("%s",s);
    int n= myLen(s);
    printf("length of string is: %d\n",n);
    printf("Number of vowels: %d\n",vowel(s));
    strcpy(s2,s);
    reverse(&s[0],&s[n-1]);
    printf("Reverse of string: %s\n",s);
    if(!strcmp(s2,s)){
        printf("it's a palindrome\n");
    }
    else{
        printf("it's not a palindrome\n");
    }
 }