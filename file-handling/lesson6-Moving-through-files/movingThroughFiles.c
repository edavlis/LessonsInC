#include <stdio.h>

int main() {
  FILE *filePointer = fopen("file.txt", "r+");

  // you should use long integers doing this becuase there can be a lot of bytes in a file
  if (filePointer == NULL) {
    printf("Failed to create file!\n");
    return 1;
  }

  fseek(filePointer, 10, SEEK_SET); // fseek moves the filepointer an amount of bytes from a point, in this case 10 bytes from the start
  /*
   * SEEK_SET = From the begining.
   * SEEK_CUR = From where the filepointer is currently.
   * SEEK_END = From the end.
   */

  long filePlace;
  filePlace = ftell(filePointer); // ftell tells us what position we are at in a file
  printf("Current Position in file: %ld\n", filePlace);
  
  rewind(filePointer); // makes filepointer go back to the start

  filePlace = ftell(filePointer); 
  printf("Current Position in file: %ld\n", filePlace);

  fseek(filePointer, 0, SEEK_END);  

  filePlace = ftell(filePointer);  // wil now tell us how long the file is in bytes
  printf("Current Position in file: %ld\n", filePlace);

  fclose(filePointer);

  FILE *yourFile = fopen("SURPRISEOFSUMMER.webm", "r+");// put your file (which you know the size of), in this directory
  if ( yourFile == NULL) {
    printf("Failed to open file!\n");
    return 1;
  }

  fseek(yourFile , 0, SEEK_END);
  long fileSize = ftell(yourFile );
  printf("File size in:\nBytes:\t%ld\nKilobytes:\t%ld\nMegabytes:\t%lf\nGigabytes:\t%lf\n", fileSize, fileSize / 1024, (float)fileSize / (1024*1024), (float)fileSize / (1024*1024*1024));
  fclose(yourFile );
  return 0;

}
