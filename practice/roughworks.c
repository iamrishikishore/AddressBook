// #include <stdio.h>
// int main()
// {
// const int num = 100;
// int *iptr = &num;
// printf("Number is %d\n", *iptr);
// *iptr = 200;
// printf("Number is %d\n", num);
// return 0;
// }

// #include <stdio.h>
// int main()
// {
// int num = 100;
// const int *iptr = &num;
// printf("Number is %d\n", num);
// num = 200;
// printf("Number is %d\n", *iptr);
// return 0;
// }

// #include <stdio.h>
// int main()
// {
// char array[sizeof(int) + 1];
// int *ptr1, *ptr2;
// ptr1 = (int *)&array[0];
// ptr2 = (int *)&array[1];
// scanf("%d %d", ptr1, ptr2);
// return 0;
// }

// #include <stdio.h>
// int main()
// {
// if (sizeof("Hello" "World") == sizeof("Hello") + sizeof("World"))
// {
// printf("WoW\n");
// }
// else
// {
// printf("HuH\n");
// }
// return 0;
// }

// #include <stdio.h>
// int *foo()
// {
// int i = 10;
// int *j = &i;
// return j;
// }
// int main()
// {
// int *i;
// i = foo();
// printf("*i %d\n", *i);
// return 0;
// }

#include <stdio.h>
int x = 10;
int x ;

int foo()
{
printf("x %d\n", x);
return ++x;
}
int main()
{
foo();
printf("x %d\n", x);
return 0;
}
