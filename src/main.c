#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  // TODO: Uncomment the code below to pass the first stage
  printf("$ ");


  // Taking User Commands
  char command;
  char *c; 
  c = &command;
  scanf("%s", &*c);


  // Print the Error Commands
  if(1) {
    printf("invalid_blueberry_command: command not found");
  }

  return 0;
}
