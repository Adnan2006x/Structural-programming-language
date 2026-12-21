#include<stdio.h>
int main(){

int *ptr = NULL;

if (ptr != NULL) {
  printf("%d\n", *ptr);
} else {
  printf("The pointer is NULL\n");
}
return 0;
