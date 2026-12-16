// #include <stdio.h>
// int main(void)
// {
//     int i = 0;
//     int p;
//     p = (int)&i;
//     printf("0x%x\n", &i);
//     printf("%p\n", &i);
//     printf("%lu\n", sizeof(int));
//     printf("%lu\n", sizeof(&i));

//     return 0;
// }
// #include <stdio.h>
// int main(void)
// {
//     int a[10];
//     printf("%p\n", &a);
//     printf("%p\n", a);
//     printf("%p\n", &a[0]);
//     printf("%p\n", &a[1]);
//     return 0;
// }

// #include <stdio.h>
// void f(int *p);
// int main(void)
// {
//     int i = 6;
//     printf("%d\n", i);
//     printf("&i=%p\n", &i);
//     f(&i);
//     return 0;
// }
// void f(int *p)
// {
//     printf("p=%p\n", p);
//     printf("*p=%p\n", *p);
// }
// #include <stdio.h>
// #include <stdlib.h>
// int main(void)
// {
//     void *p;
//     int cnt = 0;
//     while ((p = malloc(100 * 1024 * 1024)))
//     {
//         cnt++;
//     }
//     printf("分配了%d00MB的空间\n", cnt);
//     free(p);
//     return 0;
// }