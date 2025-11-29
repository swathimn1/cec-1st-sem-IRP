#include <stdio.h>
int fact(int n) {
if (n == 0) // Base case
return 1;
else
return n * fact(n - 1); // Recursive call
}
int main() {
printf("Factorial = %d", fact(5));
}