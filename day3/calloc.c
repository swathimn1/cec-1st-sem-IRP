#include<stdio.h>
#include <stdlib.h>
int main(){
    double *students;
    int numStudents=12;
    students=calloc(numStudents,sizeof(*students));
    printf("%d",numStudents*sizeof(*students));
    return 0;
    
}