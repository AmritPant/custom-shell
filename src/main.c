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
    printf("%s: command not found \n", &*c);
  }

  return 0;
}
