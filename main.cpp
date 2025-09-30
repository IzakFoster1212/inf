#include <stdio.h>
#include <stdlib.h>
#define SIZE 1024
int main(int argc, char** argv) {
 char* str = (char*)malloc(sizeof(char) * SIZE);
<<<<<<< HEAD
 printf("Введите своё имя: \n");
 scanf("%s", str);
 printf("Привет, %s", str);
=======
 printf("Введите своё имя:\n");
 str = gets(str);
 puts("Привет");
 puts(str);
>>>>>>> main
 return 0;
}
