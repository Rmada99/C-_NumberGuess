#include<stdio.h>
#include<time.h>

//ランダム抽選
int a() {
	//答えをランダムに生成
	int t = (int)time(nullptr);

	int answer = t % 10;

	//生成した答えを返す
	return  answer;
}

//数値入力
int i() {
	//入力を取得
	int input;

	scanf_s("%d", &input);

	//入力を返す
	return input;
}