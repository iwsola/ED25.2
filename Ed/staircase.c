#include <stdio.h>
int memo[10000];
int staircase(int n)
{
    if(n == 1)
    {
        return 1;
    }
    if(n == 2)
    {
        return 2;
    }
    if(n == 3)
    {
        return 4;
    }

    if(memo[n] != -1)
    {
        return memo[n];
    }

    else
    {
        memo[n] = staircase(n-1) + staircase(n-2) + staircase(n-3);
        return memo[n];
    }

}


int main()
{
    int memo[10000] = {-1};
    int s, n, ans;
    scanf("%d", &s);

    for(int i = 0; i < s; i++)
    {
        scanf("%d", &n);
        ans = staircase(n);
        printf("%d\n", ans);
    }

    return 0;
}