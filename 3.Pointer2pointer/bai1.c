#include<stdio.h>
#include<string.h>
#include<stdint.h>
//pointer to pointer
// int main(void)
// {
//     int x = 10;
//     int *p = &x;
//     int **pp = &p;
//     int ***ppp = &pp;
//     printf("GT %d\n",x);
//     printf("GT %d\n",*p);
//     printf("GT %d\n",**pp);
//     printf("DC %p\n",&x);
//     printf("DC %p\n",p);
//     printf("DC %p\n",&p);
//     printf("DC %p\n",pp);
//     printf("DC %p\n",&pp);
//     printf("DC %p\n",*pp); //truy đến giá trị bên trong mức 1 ; ví dụ giá trị bên trong mức 1 của pp là giá trị mà p lưu, giá trị bên trong mức 2 **pp là giá trị mà a lưu.
//     // pp là đ/c của p, *pp là giá trị p lưu, **pp là gía trị a lưu,
    
//     return 0;
// }

int main(void)
{
    int array[] = {1,2,3,4,5,6};
    int *p = array;
    for(int i = 0 ;i < 6 ; i++)
    {
        printf("%d \n" ,array[i]);
    }
    int **pp = &p;
    for(int i = 0 ; i < 6 ;i++ )
    {
        printf("%d \n", *(p+i));
    }
    for(int i = 0 ; i < 6 ;i++ )
    {
        printf("%d \n", *(*pp+i));
    }

    return 0 ;
}
