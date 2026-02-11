#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  // TODO: Uncomment the code below to pass the first stage
  printf("$ ");


  // Taking User Commands
  char command[100];
  scanf("%s", command);

  // Print the Error Commands
  printf("%s: command not found \n", command);

  printf("$ ");
  scanf("%s", command);

  return 0;
}