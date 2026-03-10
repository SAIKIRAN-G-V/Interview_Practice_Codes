// Online C compiler to run C program online
#include <stdio.h>
int rev_num(int num)
{
    int rem, r_num=0, temp;
    temp= num;
    while(num!=0)
    {
    rem = num%10;
    r_num = (r_num*10)+ rem;
    num = num/10;
    }
    return r_num;
}
int main() {

int num=8976;
int res= rev_num(num);
    printf("%d", res);

    return 0;
}