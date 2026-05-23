#include<stdio.h>
#include<time.h>

//比較
int j(int answer,int input) {
    //比較処理
    if (answer == input){
        printf("一致！\n");

        return(true);
    }
    else if (answer < input) {
        printf("大きい！\n");

        return(false);
    }
    else if (answer > input) {
        printf("小さい！\n");

        return(false);
    }
}

//結果表示
void e() {
    printf("ゲームクリア\n");
}