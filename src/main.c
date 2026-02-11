#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  // TODO: Uncomment the code below to pass the first stage
  printf("$ ");


  // Taking User Commands
  char command[100];

  // Print the Error Commands
  int command_count=0;

  while (strcmp(command, "exit") != 0 ) {
  if(command_count != 0 )  {
  printf("$ ");
  }
  scanf("%s", command);
  if(strcmp(command, "exit") != 0) { 
  printf("%s: command not found \n", command); 
  }
  command_count++;
  }

  return 0;
}