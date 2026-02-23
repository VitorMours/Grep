#include <stdio.h>
#include <stdlib.h>


/**
  * Filename: file_handler.c
  * Description: This module gonna read and detect the files in the system, 
  * and use to catch the content present inside of the file that we 
  * want to extract some information
  */

void detect_file(const char *name){
  FILE *file = fopen(name, "r");

  if (file == NULL){
    perror("Was not possible to open the file especified");
    return;
  }
  


}
