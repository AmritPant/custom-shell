#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int array_split(char [],  int []);

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  // TODO: Uncomment the code below to pass the first stage
  printf("$ ");

  // Taking User Commands
  char command[100];

  // Print the Error Commands
  int command_count=0;

  // Invalid Command Status 
  int is_command_invalid = 1;


  while (strcmp(command, "exit\n") != 0 ) {
  if(command_count != 0 )  {
    printf("$ ");
  }

  fgets(command, sizeof(command), stdin);
  command_count++;
  

  // Echo word
  char echo[5];
  strncpy(echo, command, 4);
  echo[4] = '\0';
  

  if (strcmp(echo ,"echo") == 0 ) { 
    is_command_invalid = 0;
    char *text;
    text = &command[5]; 
    printf("%s", text);
  }
  
  // Check for Exit
  if(strcmp(command, "exit\n") == 0  ) {   
    return 0;
  }
 
  // Check for just enter
  if(strcmp(command, "\n") == 0) {
    is_command_invalid = 0;
  }


  if (is_command_invalid == 1) {
      command[strcspn(command, "\n")] = '\0';
     printf("%s: command not found \n", command);  
  }

  is_command_invalid = 1;

}
  return 0;
}


int array_split(char command[],  int length[]) {
  int num = 0;
  int current_starting_point = 0; 
  int current_end_point = 0; 

  int size = strlen(command);
  

  for(int i=1; i<=size; i++) {
    if(command[i] == ' ') {
      if (i == size) {
        break;
      }
      num++;
    } 
  }

  if (size == 0) {
    return num;
  } else {
    return num=num+1;
  }
}