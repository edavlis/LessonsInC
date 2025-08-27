#include <stdio.h>

int main() {
  FILE *filePointer = fopen("file.txt", "w"); // open file in write mode
  if (filePointer == NULL) {
    printf("Error opening file");
    return 1;
  }


  fputc('H', filePointer); // write ONE character to a file
  fputs("ello World!\n", filePointer); // write a string to a file

  char* spanish = "Hola mundo!";
  char* chinese = "你好世界!";
  fprintf(filePointer, "%s\n%s\n",spanish,chinese); // write formatted string to the file
  
  
  fclose(filePointer);
  return 0;
  
}
