#include<stdio.h>
int isPalindrome(arr[], int i, int j ){
    if(i>=end)
        return 1;
    if(arr[i]!=arr[j])
        return 0;
    return isPalindrome(str, i+1, j-1);
}
int main(){
     arr[]="121";
    int len=0;
    while(str[len]!='\0'){
        len++;
    }
    if(isPalindrome(str, 0, len-1)){
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }
    return 0;
}