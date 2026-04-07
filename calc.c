#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  int operation = 0;
  float x;
  float y;
  float result;

  if (argc < 4 || atoi(argv[1]) < 1 || atoi(argv[1]) > 4) {
    do {
      int selection;

      if (argc > 1) {
        printf("Invalid arguments to perform a calculation. Proceeding "
               "with regular inputs.\n");
      }

      if (operation == -1) {
        printf("\nInvalid operation. Please enter a valid number.\n");
      }
      printf("Please select an operation:\n");
      printf("  1. Add\n");
      printf("  2. Subtract\n");
      printf("  3. Multiply\n");
      printf("  4. Divide\n");

      scanf("%d", &selection);

      switch (selection) {
      case 1:
      case 2:
      case 3:
      case 4:
        operation = selection;
        break;
      default:
        operation = -1;
      }
    } while (operation < 1);

    printf("Please enter your first number: ");
    scanf("%e", &x);
    printf("\nPlease enter your second number: ");
    scanf("%e", &y);
  } else {
    operation = atoi(argv[1]);
    x = atoi(argv[2]);
    y = atoi(argv[3]);
  }

  switch (operation) {
  case 1:
    result = x + y;
    break;
  case 2:
    result = x - y;
    break;
  case 3:
    result = x * y;
    break;
  case 4:
    result = x / y;
    break;
  }

  printf("\nThe result was: %.2f\n", result);

  return 0;
}
