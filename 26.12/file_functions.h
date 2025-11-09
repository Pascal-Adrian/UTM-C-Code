#ifndef file_functions_h
#define file_functions_h

#include <stdio.h>

#include "functions.h"

void getFileDirectory(char *directory);
void displayCitizenTxt(FILE *file, struct citizen citizen);
void deleteFile(char *file, FILE *file_ptr);

#endif /* file_functions_h */
