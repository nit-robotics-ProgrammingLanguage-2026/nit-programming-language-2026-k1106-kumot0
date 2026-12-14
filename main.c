#include <stdio.h>

int main(void)
{
    int input;
    if (scanf("%d", &input) != 1) return 0;

    // CSVファイルを開く
    FILE *fp = fopen("sample.csv", "r");

    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    double no, d1, d2;
    int found = 0;

    // 入力された番号と一致するデータを探す
    while (fscanf(fp, "%lf,%lf,%lf", &no, &d1, &d2) == 3) {
        if (no == input) {
            printf("%.2f\n", d1);
            found = 1;
            break;
        }
    }

    // データが見つからない場合
    if (found == 0) {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}
