#include <stdio.h>


int main() {

  /*
   *                          WRITING
   */

  FILE *filePointer = fopen("file.bin", "r+");
  if (filePointer == NULL) {
    printf("Failed to create file\n");
    return 1;
  }

  // write numbers to a binary file
  int numArray[10] = {1,2,3,4,5,6,7,8,9,10};
  fwrite(numArray, sizeof(numArray[0]), 10, filePointer); // could also do sizeof(int)
  fclose(filePointer);

  /*
   *                          READING
   */
  
  
  int newNumArray[10];

  fread(newNumArray, sizeof(int), 10, filePointer);
  for (int i = 0; i < 10; i++) {
    printf("%d\n", newNumArray[i]);
  }
  fclose(filePointer);
  return 0;
}
