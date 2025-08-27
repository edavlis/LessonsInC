#include <stdio.h>

int main() {
  FILE *filePtr = fopen("data.txt", "r");

  if (filePtr == NULL) {
    printf("Failed to open file\n");
    return 1;
  }

  char buffer[1024];
//  fgets(char *restrict s, int n, FILE *restrict stream)
  fgets(buffer, sizeof(buffer), filePtr);
}
