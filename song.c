#include <stdio.h>
#include <windows.h>
void slowPrint(char *text) {
  while (*text) {
    printf("%c", *text++);
    fflush(stdout);
    Sleep(100);
  }
}
int main() {

 slowPrint("as i walk through the valley of the shadow of death\n");
 slowPrint("i take a look at my life and realize there's nothin'left\n");
 slowPrint("cause i've been blastin' and laughin' so long that\n");
 slowPrint("even my mama thinks that my mind is gone\n");
  
  return 0;
}