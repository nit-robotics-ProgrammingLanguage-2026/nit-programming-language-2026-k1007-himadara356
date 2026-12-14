#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];
    Record l;
    int i , j;
    if (scanf("%d", &n) != 1) return 0;

    for (i = 0; i < n; i++)
    {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }
     /* TODO: score 降順、同点時は id 昇順で並べ替えて id:score を出力 */
     for (i = 0; i < n; i++)
         {
             for(j=i;j<n;j++)
                 {
                     if(arr[i].score<arr[j].score)
                     {
                         l = arr[i];
                         arr[i]=arr[j];
                         arr[j]= l;
                     }
                     else if(arr[i].score==arr[j].score&&arr[i].id>arr[j].id)
                             {
                            l = arr[j];
                         arr[j]=arr[i];
                         arr[i]= l;
                             }
                 }
         }
    for (i = 0; i < n; i++)
    {
         printf("%d",arr[i].id);
        printf(":%d\n",arr[i].score);
    }  

    return 0;
}
