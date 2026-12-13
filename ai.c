/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>

typedef struct {
    int id;
    int score;
} Data;

int main(void) {
    int n;
    int i, j;
    Data data[20], temp;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d %d", &data[i].id, &data[i].score);
    }

    /* 並べ替え */
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {

            /* score の降順 */
            if (data[i].score < data[j].score) {
                temp = data[i];
                data[i] = data[j];
                data[j] = temp;
            }
            /* score が同じなら id の昇順 */
            else if (data[i].score == data[j].score &&
                     data[i].id > data[j].id) {
                temp = data[i];
                data[i] = data[j];
                data[j] = temp;
            }
        }
    }

    for (i = 0; i < n; i++) {
        printf("%d:%d\n", data[i].id, data[i].score);
    }

    return 0;
}
