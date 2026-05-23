#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include"input.h"
#include"judge.h"

int main() 
{
        printf("数あてゲーム\n");
        printf("数字を入力してね\n");
        printf("\n");

        //生成した回答を取得
        int answer = a();

        //デバッグ用
        printf("答え%d\n", answer);

        //正解まで繰り返す
        while (true)
        {

            //入力を取得
            int input=i();
            
            //一致:true 不一致:false で返ってくる
            bool clear = j(answer, input);

            //一致していたらループから抜ける
            if (clear) {
                e();
                break;
            }
        }

        return 0;
}