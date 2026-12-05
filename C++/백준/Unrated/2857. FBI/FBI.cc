#include <stdio.h>
#include <string.h>
struct Agent
{
    int id;
    char name[15];
};
int main()
{
    Agent list[5];
    int ans[5];
    int cnt = 0;

    for (int i = 0; i < 5; i++)
    {
        list[i].id = i + 1;
        scanf("%s", list[i].name);

        int len = strlen(list[i].name);
        int found = 0; 

        
        for (int j = 0; j + 2 < len; j++)
        {
            if (list[i].name[j] == 'F' &&
                list[i].name[j + 1] == 'B' &&
                list[i].name[j + 2] == 'I')
            {
                found = 1;
                break; 
            }
        }
        if (found == 1)
        {
            ans[cnt] = list[i].id;
            cnt++;
        }
    }
    if (cnt == 0)
    {
        printf("HE GOT AWAY!\n");
    }
    else
    {
        for (int i = 0; i < cnt; i++)
        {
            printf("%d ", ans[i]);
        }
        printf("\n");
    }
}