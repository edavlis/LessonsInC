/* 
 * --------------- PRETEXT ---------------
  FILE POINTER
    When you open a file with fopen, you get a pointer to a file
    That pointer points to the start of the file
    When you read from a file, e.g with fgetc(), after fgetc is called, the pointer is incremented
    E.g if the file pointer pointed to the first position in the file, after calling fgetc, it owuld point to the second postion
    If we want to reset the file pointer to the begining of the file we can use the rewind function
    rewind(filePointer)

  OUTPUT BUFFERING
    When we call fgetc, and iterate over it, you'll notice that it outputs line by line
    We would expect it to output character by character becuase fgetc reads character by character
    It outputs line by line becuase of character bufferernig
    By default stdout is line buffered in the terminal
    This means that it will output whatevers in the beffer when:
    It encounters a newline, the buffer fills up or you call fflush(stdout)
*/ 


#include <stdio.h>
#include <unistd.h>
int main() {
  FILE *filePointer = fopen("file.txt", "r");
  if (filePointer == NULL) {
    printf("Failed to open file!\n");
    return 2;
  }


  char characterVar = fgetc(filePointer); // fgetc returns the first character in a file
  printf("%c", characterVar);

  while ((characterVar = fgetc(filePointer)) != EOF) { // while the character read is NOT the end of the file
    printf("%c", characterVar);
   fflush(stdout); // to prevent buffering
    usleep(1000);
  }

  printf("\n\n\n\n\n\n"); // make space

  char stringBuffer[1024]; // buffer for file contents

  rewind(filePointer);
  while (fgets(stringBuffer, sizeof(stringBuffer), filePointer) != NULL) { // while the character read is NOT the end of the file
    printf("%s", stringBuffer);
   fflush(stdout); // to prevent buffering
    usleep(1000);
  }


  rewind(filePointer);

  int firstNumber;
  char firstWord[1024];
  fscanf(filePointer, "%s %d", firstWord, &firstNumber);
  printf("%d, %s\n", firstNumber, firstWord);

  fclose(filePointer);
  return 0;
}
