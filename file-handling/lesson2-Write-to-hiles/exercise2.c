#include <stdio.h>

int main() {
  FILE *fPtr = fopen("file.txt", "w");

  if (fPtr == NULL) {
    printf("Failed to open file");
    return 1;
  }

  fputc('L', fPtr);
  fputs("ine 1", fPtr);
  fprintf(fPtr, "\nLine 2\nLine3\n");
  fclose(fPtr);
  return 0;

}
