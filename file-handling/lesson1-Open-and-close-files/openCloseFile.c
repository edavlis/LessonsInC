
#include <stdio.h>

int main() {
  FILE *filePointer; // create pointer to file
  filePointer = fopen("file.txt", "w"); // point variable to file
  // w = write (OVERWRITE file, or CREATE NEW file)
  // a = append (add onto file)
  // r = read (READ from file)
  // r+ = read and write
  // w+ = read and write, can create new file
  // a+ = read and append to a file

  if (filePointer == NULL) { 
    printf("Error opening file\n"); // err handling
    return 1;
  }

  fclose(filePointer); // close file
  return 0;
}
