#include <stdio.h>
int main(){
    int total, hours, price;
    printf("Enter Your Price : "); 
    scanf("%d",&price);//15
    printf("Enter Your Hours : ");
    scanf("%d",&hours);//50
    total = price*hours;
    printf("Total is %d Baht.",total);
}