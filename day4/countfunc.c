#include<stdio.h>
void countFun() {
static int x = 0;
x++;
printf("%d ", x);
}
int main() {
countFun(); // 1
countFun(); // 2
countFun(); // 3
}