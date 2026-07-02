// #include <stdio.h>
// void sum(int a){
// {
//     if(a==0)
//     return;
// }
    
//     printf("%d\n",a);
//     sum(a-1);
// }
// int main()(
//     sum(5);

// )






#include <stdio.h>
void sum(int a){
    if(a==0)
    return;
    
    printf("%d\n",a);
    sum(a-1);
}
int main(){
    sum(5);
    return 0;
}