#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define CONFIG_FILE ".cli-simplerc.json"
#define MAX_INPUT 256

void read_input(const char *prompt, char *buffer, size_t size, const char *default_value) {
    printf("%s (%s): ", prompt, default_value);
    fflush(stdout);
    
    if (fgets(buffer, size, stdin) != NULL) {
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
        }
    }
    
    if (strlen(buffer) == 0) {
        strcpy(buffer, default_value);
    }
}

void cmd_init(int argc, char *argv[]) {
    char name[MAX_INPUT] = "";
    char description[MAX_INPUT] = "";
    char version[MAX_INPUT] = "1.0.0";
    char author[MAX_INPUT] = "";
    char license[MAX_INPUT] = "MIT";
    
    printf("\nThis utility will walk you through creating a cli-simple config file.\n");
    printf("Press ^C at any time to quit.\n\n");
    
    read_input("Project name", name, MAX_INPUT, "my-project");
    read_input("Description", description, MAX_INPUT, "A simple CLI project");
    read_input("Version", version, MAX_INPUT, "1.0.0");
    read_input("Author", author, MAX_INPUT, "Anonymous");
    read_input("License", license, MAX_INPUT, "MIT");
    
    printf("\n{\n");
    printf("  \"name\": \"%s\",\n", name);
    printf("  \"description\": \"%s\",\n", description);
    printf("  \"version\": \"%s\",\n", version);
    printf("  \"author\": \"%s\",\n", author);
    printf("  \"license\": \"%s\"\n", license);
    printf("}\n\n");
    
    printf("Is this OK? (yes/no): ");
    char confirm[10] = "";
    if (fgets(confirm, sizeof(confirm), stdin) != NULL) {
        if (confirm[0] == 'y' || confirm[0] == 'Y') {
            FILE *file = fopen(CONFIG_FILE, "w");
            if (file) {
                fprintf(file, "{\n");
                fprintf(file, "  \"name\": \"%s\",\n", name);
                fprintf(file, "  \"description\": \"%s\",\n", description);
                fprintf(file, "  \"version\": \"%s\",\n", version);
                fprintf(file, "  \"author\": \"%s\",\n", author);
                fprintf(file, "  \"license\": \"%s\"\n", license);
                fprintf(file, "}\n");
                fclose(file);
                printf("✓ Config file created: %s\n", CONFIG_FILE);
            } else {
                printf("✗ Error: Could not create config file\n");
            }
        } else {
            printf("Aborted.\n");
        }
    }
}
