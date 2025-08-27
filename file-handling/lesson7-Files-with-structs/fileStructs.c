#include <stdio.h>


struct aircraft {
  char name[65];
  int missiles;
  int guns;
  int yearMade;
  int numProduced;

};

int main() {
  FILE *filePointer = fopen("file.bin", "wb+");

  if (filePointer == NULL) {
    printf("Failed to open file!\n");
  return 1;
  }

  struct aircraft felon ={"Sukhoi SU-56 Felon", 6, 1, 2020, 40};
  struct aircraft raptor ={"Lockheed Martin F-21 Raptor", 8, 1,2005,180};


  fwrite(&felon,sizeof(struct aircraft), 1, filePointer);
  fwrite(&raptor,sizeof(struct aircraft), 1, filePointer);
  if (fwrite(&felon, sizeof felon, 1, filePointer) != 1) {
    perror("Write error");
  }

  rewind(filePointer);
 
  struct aircraft temp;
  while (fread(&temp,sizeof(struct aircraft), 1, filePointer)) {
    printf("Aircraft:\t%s\nMissiles:\t%d\nGuns:\t%d\nYear Made:\t%d\nNumber Produced:\t%d\n", temp.name, temp.missiles, temp.guns, temp.yearMade, temp.numProduced);
  }

  fclose(filePointer);

}
