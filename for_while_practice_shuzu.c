
// first
// 水仙花数是指一个N位正整数(N>=3),他的每个位上的数字的N次幂之和等于它本身。例如：153=1**3+5**3+3**3.本题要求计算所有N位的水仙花数。
// 输入格式：输入在一行中给出的一个正整数N(3<=N<=7)
// 输出格式：按递增顺序输出所有N位水仙花数，每个数字占一行。
// 输入样例：
// 3
// 输出样例：
// 153
// 370
// 371

// #include <stdio.h>

// int main()
// {
//     int n, i = 1;
//     scanf("%d", &n);
//     int first = 1;
//     while (i < n)
//     {
//         first *= 10;
//         i++;
//     }
//     // printf("%d", first); // find the number of digits of n
//     for (i = first; i < first * 10; i++)
//     {
//         int sum = 0;
//         int original = i;
//         int t = i;
//         while (t > 0)
//         {
//             int a = t % 10;
//             t = t / 10;
//             int b = 1;
//             for (int k = 0; k < n; k++)
//             {
//                 b *= a;
//             }
//             sum += b;
//         }
//         if (sum == original)
//             printf("%d\n", original);
//     }
//     return 0;
// }

// second
// 打印九九乘法表：
// 1*1=1
// 1*2=2   2*2=4
// ……
// ……   9*9=8
// 本题要求对任意给定的一位正整数，输出从1*1到n*n的部分口诀表
// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int first = 1;
//     while (first <= n)
//     {
//         int second = 1;
//         while (second <= first)
//         {
//             if (second <= first)
//             {
//                 printf("%d*%d=%d", second, first, second * first);
//                 if (second * first < 10)
//                 {
//                     printf("   ");
//                 }
//                 else
//                 {
//                     printf("  ");
//                 }
//             }
//             second++;
//         }
//         printf("\n");
//         first++;
//     }
//     return 0;
// }

// third
// 本题要求统计给定整数m和n区间内的素数的个数并对其求和。
// 输入格式：
// 输入在一行中给出两个正整数m和n(1<=m<=n<=500).
// 输出格式：
// 在一行中顺序输出m和n区间内的素数的个数以及它们的和，数字间以空格分隔。
// eg
// 输入10 31
// 输出7 143
// #include <stdio.h>
// int main()
// {
//     int m, n, count = 0, sum = 0;
//     scanf("%d %d", &m, &n);
//     if (m == 1)
//         m = 2;
//     for (int num = m; num <= n; num++)
//     {
//         int prime = 1;
//         for (int i = 2; i < num; i++)
//         {

//             if (num % i == 0)
//             {
//                 prime = 0;
//                 break;
//             }
//         }
//         if (prime == 1)
//         {
//             count++;
//             sum += num;
//         }
//     }
//     printf("%d %d", count, sum);
//     return 0;
// }

// fourth :
// 猜数字游戏是令系统随机产生一个100以内的正整数，用户输入一个数对其进行猜测，需要你编写程序自动对于其随机产生的被猜数进行比较，
// 并提示大了("Too big")，还是小了("Too small")，相等表示猜到了。
// 如果猜到，则结束程序，程序还要求统计猜的次数，如果1次猜出该数，提示 "Bingo！"；如果是三次以内猜到该数，则提示 "Lucky You!"；
// 如果超过三次但是在N（> 3）次以内（包括第N次）猜到该数，则提示 "Good Guess!";
// 如果超过N次都没有猜到，则提示 "Game Over"，并结束程序。 如果在到达N次之前，用户输入了一个负数，也输出 "Game Over", 并结束程序。
// 输入格式： 输入第一行中给出2个不超过100的正整数，分别是系统产生的随机数，以及猜测的最大次数N，随后每行给出一个用户的输入，直到出现负数为止。
// 输出格式： 在一行中输出每次猜测相应的结果，直到输出猜对的结果或 "Game Over" 则结束。
// 输入样例：
// 58 4
// 70
// fifth：
// 本题要求编写程序，计算序列2/1+3/2+5/3+8/5……的前n项之和。
// 注意从改序列的第二项开始，每一项的分子是前一项分子和分母的和，分母是前一项的分子。
// 输入格式：
// 输入在一行中给出的一个正整数n
// 输出格式：
// 在一行中输出部分和的值，精确到小数点后两位。题目保证计算结果不超过双精确范围
// 输入样例：；
// 20
// 输出样例：
// 32.66
// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     double num = 2;
//     double den = 1;
//     double sum = 2.00;
//     for (int i = 1; i < n; i++)
//     {
//         int a = num;
//         int b = den;
//         num = a + b;
//         den = a;
//         sum += num / den;
//     }
//     printf("%.2f", sum);
// }
// eg:  \t到一个表格位
// #include <stdio.h>
// int main()
// {
//     printf("123\t456\n");
//     printf("12\t456\n");
// }
// 写一个程序，输入数量不确定的[0, 9] 范围内的整数，
// 统计每一种数字出现的次数，输入 - 1表示结束。
// #include <stdio.h>
// int main(void)
// {
//     const int number = 10;
//     int x;
//     int i;
//     int count[number];
//     for (i = 0; i < number; i++)
//     {
//         count[i] = 0;
//     }
//     scanf("%d", &x);
//     while (x != -1)
//     {
//         if (x >= 0 && x < number)
//         {
//             count[x]++;
//         }
//         scanf("%d", &x);
//     }
//     for (i = 0; i < number; i++)
//     {
//         printf("%d出现的次数是%d\n", i, count[i]);
//     }
//     return 0;
// }

// 制作素数表:
// 法一
// #include <stdio.h>
// int main()
// {
//     const int maxnumber = 10000;
//     int isprime[maxnumber];
//     int i;
//     int x;
//     for (i = 0; i < maxnumber; i++)
//     {
//         isprime[i] = 1;
//     }
//     for (x = 2; x < maxnumber; x++)
//     {
//         if (isprime[x])
//         {
//             for (i = 2; i * x < maxnumber; i++)
//             {
//                 isprime[i * x] = 0;
//             }
//         }
//     }
//     for (i = 2; i < maxnumber; i++)
//     {
//         if (isprime[i])
//         {
//             printf("%d\t", i);
//         }
//     }
//     return 0;
// }

// 法二
// #include <stdio.h>
// int isprime(int x, int knownPrimes[], int numberOfKnownPrimes)
// {
//     int ret = 1;
//     int i;
//     for (i = 0; i < numberOfKnownPrimes; i++)
//     {
//         if (x % knownPrimes[i] == 0)
//         {
//             ret = 0;
//             break;
//         }
//     }
//     return 0;
// }
// int main(void)
// {
//     const int number = 100;
//     int prime[number];
//     prime[0] = 2;
//     int count = 1;
//     int i = 3;
//     while (count < number)
//     {
//         if (isprime(i, prime, count))
//         {
//             prime[count++] = i;
//         }
//         i++;
//     }
//     for (i = 0; i < number; i++)
//     {
//         printf("%d", prime[i]);
//         if ((i + 1) % 5)
//             printf("\t");
//         else
//             printf("\n");
//     }
//     return 0;
// }

// 井字棋游戏：
// 读入一个3×3的矩阵，矩阵中的数字为1表示该位置是×，为0表示为o；
// 程序判断这个矩阵中是否有获胜的一方，
// 输出表示获胜一方的字符×或o，或输出无人获胜

// Workbuddy的答案
#include <stdio.h>
#define SIZE 3 /* 比 const int 稳，C 里 const 不是常量表达式 */

/* 一条线：全 1 → x 赢(1)，全 0 → o 赢(0)，否则 -1 */
static int check_line(int a, int b, int c)
{
    if (a == b && b == c)
        return a;
    return -1;
}

int judge(int board[SIZE][SIZE])
{
    int k, r;
    for (k = 0; k < SIZE; k++)
    {
        r = check_line(board[k][0], board[k][1], board[k][2]); /* 第 k 行 */
        if (r != -1)
            return r;
        r = check_line(board[0][k], board[1][k], board[2][k]); /* 第 k 列 */
        if (r != -1)
            return r;
    }
    r = check_line(board[0][0], board[1][1], board[2][2]); /* 主对角线 */
    if (r != -1)
        return r;
    return check_line(board[0][2], board[1][1], board[2][0]); /* 副对角线 */
}

int main(void)
{
    int board[SIZE][SIZE];
    int i, j, r;

    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            if (scanf("%d", &board[i][j]) != 1)
                return 1;

    r = judge(board); /* 返回值直接接住，不要另设 result */

    if (r == 1)
        printf("x");
    else if (r == 0)
        printf("o");
    else
        printf("no one win");
    return 0;
}
