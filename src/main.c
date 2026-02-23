#include <stdio.h>
#include "../include/file_handler.h"

/*
 *
 * Project Name: Grep 
 * Author: Joao Vitor Rezende Moura
 *
 *
 * This project have the objective to replicate 
 * the grep behaviour in the windows environment first, and after this, in the linux environment
 * */

int main(int argc, char *argv[]){

  printf("Starting grep...\n");


  if(argc <= 1){
    printf("You need to specify a file and a patern to be recognized", "%s\n");
  } else if(argc == 2){
    printf("You forgot to specify the file, or to specify the pattern to be recoginized\n");
  }

  return 0;
}
