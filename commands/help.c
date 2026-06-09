#include <stdio.h>

void cmd_help(int argc, char *argv[]) {
    printf("cli-simple - A simple CLI tool\n\n");
    
    printf("USAGE:\n");
    printf("  cli-simple [COMMAND] [OPTIONS]\n\n");
    
    printf("COMMANDS:\n");
    printf("  init              Initialize a new project\n");
    printf("  config            Manage configuration\n");
    printf("  build             Build the project\n");
    printf("  run               Run the application\n");
    printf("  help              Show this help message\n");
    printf("  --version         Show version information\n\n");
    
    printf("EXAMPLES:\n");
    printf("  cli-simple init                 - Create new project config\n");
    printf("  cli-simple config list          - View all config values\n");
    printf("  cli-simple build                - Build the project\n");
    printf("  cli-simple run                  - Run the application\n");
    printf("  cli-simple --version            - Show version\n");
    printf("  cli-simple help                 - Show this message\n\n");
    
    printf("For more information, visit: https://github.com/TranTam31/cli-simple\n");
}
