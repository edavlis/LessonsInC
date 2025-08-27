#include <stdio.h>
#include <unistd.h>

int main() {
  FILE *filePointer = fopen("file.txt", "a+");
  if (filePointer == NULL) {
    printf("failed to create file");
    return 1;
  }

  char c;
  while ((c = fgetc(filePointer)) != EOF) {
    printf("%c", c);
    usleep(1500);
    fflush(stdout);
  }

  if  (feof(filePointer) == 1)  { // returns 1 when EOF reached
    printf("Reached end of file\n");
    rewind(filePointer);
  }

  fclose(filePointer);
  return 0;
}
