#include <stdio.h>

int main() {
  FILE *filePointer;
  filePointer = fopen("test.txt", "w");

  if (filePointer == NULL) {
    printf("Error!");
  }

  fclose(filePointer);
  return 0;

}
