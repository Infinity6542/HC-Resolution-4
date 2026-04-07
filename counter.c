#include <stdio.h>
#include <stdlib.h>

#define LINE_LENGTH 1024

int main(int argc, char *argv[]) {
  FILE *filePointer;
  if (argc > 1) {
    filePointer = fopen(argv[1], "r");
  } else {
    filePointer = fopen("tests/text.txt", "r");
  }

  char buffer[LINE_LENGTH];
  int lines = 0;
  int words = 0;
  char lastChar = ' ';

  while (fgets(buffer, sizeof(buffer), filePointer) != NULL) {
    lines++;
    words++;

    for (size_t i = 0; buffer[i] != '\0'; i++) {
      const char current = buffer[i];

      if (current == ' ') {
        words++;
      }
    }
  }

  printf("Lines: %d\n", lines);
  printf("Words: %d\n", words);

  return 0;
}
