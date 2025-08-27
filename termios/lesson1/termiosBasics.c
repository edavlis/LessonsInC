// FOR LATER: it doesent matter, we just need to print out the numbers, we can worry about decoding them later.
#include <stdio.h>
#include <termio.h>
#include <termios.h>


// The basic termios struct //
struct termiosExample {
  tcflag_t c_iflag; // input modes
  tcflag_t c_oflag; // output modes
  tcflag_t c_cflag; // control modes
  tcflag_t c_lflag; // local modes
  cc_t     c_cc[NCCS]; // special characters (array of control charracters)
                    
};

int main() {
  // tcsetattr(int fd, int optional_actions, const struct termios *termios_p), sets attributes
  // tcgetattr(int fd, struct termios *termios_p), gets current attributes
  // filedescriptor is normally STDIN_FILENO
  struct termios newSettings;
  tcgetattr(0, &newSettings);
  printf("%d\n%d\n%d\n%d\n%s\n", newSettings.c_iflag, newSettings.c_oflag, newSettings.c_cflag, newSettings.c_lflag, newSettings.c_cc);
}
