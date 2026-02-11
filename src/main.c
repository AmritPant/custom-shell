#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  // TODO: Uncomment the code below to pass the first stage
  printf("$ ");


  // Taking User Commands
  char command[100];

  // Print the Error Commands
  scanf("%s", command);
  printf("%s: command not found \n", command);


  while (1) {
  printf("$ ");
  scanf("%s", command);
  printf("%s: command not found \n", command);
  }

  return 0;
}