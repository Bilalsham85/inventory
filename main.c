#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LINE_SIZE 30
#define part_COUNT 3

char line[LINE_SIZE];
const char MESSAGE_WELCOME[] = "Hej. Welcome to the spare parts inventory.\n";
const char KNOWN_part[part_COUNT][LINE_SIZE] = {"hydraulic pump", "PLC module",
                                                "servo motor"};

const char MESSAGE_AVAILABLE[] = "yes This part is available in inventory.";
const char MESSAGE_UNAVAILABLE[] = "No Sorry, this part is not in inventory.";

int main(void) {
  printf("%s", MESSAGE_WELCOME);

  while (1) { // keep asking until valid part is found
    printf("Which part do you need? ");

    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0'; // remove newline

    // check inventoryk

    for (size_t i = 0; i < _Countof KNOWN_part; ++i) {
      if (strcmp(line, KNOWN_part[i]) == 0) {

        puts(MESSAGE_AVAILABLE);
        return EXIT_SUCCESS;
      }
    }

    puts(MESSAGE_UNAVAILABLE);
  }

  // return EXIT_SUCCESS;
}
