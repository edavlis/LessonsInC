#include <stdio.h>
#include <sys/ioctl.h>
#include <unistd.h>
#include <termios.h>

int main() {

  // canonical mode = input is processed line by line
  // non canonical mode = input is given immediatley

  struct termios old_settings, new_settings; // struct we're going to modify
  tcsetattr(STDIN_FILENO,0,&old_settings); // set termios struct to be current settings
  new_settings = old_settings;
  new_settings.c_cflag &= ~(ICANON | ECHO); // does bitshifting to turn off cannonical and echo mode
  tcsetattr(STDIN_FILENO,0, &new_settings);
  
  return 0;

}
