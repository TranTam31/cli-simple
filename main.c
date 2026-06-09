#include <stdio.h>
#include <string.h>
#include "commands/commands.h"

#define VERSION "1.0.0"

int main(int argc, char *argv[]) {
    // No command - show hello
    if (argc == 1) {
        printf("Hello CLI\n");
        printf("Try 'cli-simple help' for more information\n");
        return 0;
    }

    // Route to appropriate command
    if (strcmp(argv[1], "--version") == 0) {
        printf("cli-simple %s\n", VERSION);
        return 0;
    }
    else if (strcmp(argv[1], "init") == 0) {
        cmd_init(argc, argv);
        return 0;
    }
    else if (strcmp(argv[1], "config") == 0) {
        cmd_config(argc, argv);
        return 0;
    }
    else if (strcmp(argv[1], "build") == 0) {
        cmd_build(argc, argv);
        return 0;
    }
    else if (strcmp(argv[1], "run") == 0) {
        cmd_run(argc, argv);
        return 0;
    }
    else if (strcmp(argv[1], "help") == 0 || strcmp(argv[1], "-h") == 0) {
        cmd_help(argc, argv);
        return 0;
    }
    else {
        printf("✗ Unknown command: %s\n", argv[1]);
        printf("Try 'cli-simple help' for more information\n");
        return 1;
    }

    return 0;
}