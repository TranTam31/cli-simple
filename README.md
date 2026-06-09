so simple CLI

## Project Structure

```
cli-simple/
├── main.c                 # Entry point - routes commands
├── commands/
│   ├── commands.h         # Command function prototypes
│   ├── init.c/h           # Initialize project
│   ├── config.c           # Manage configuration
│   ├── build.c            # Build project
│   ├── run.c              # Run application
│   └── help.c             # Help documentation
├── Makefile               # Build configuration
└── .cli-simplerc.json     # Generated config file
```

## Building

```bash
# Using Makefile (recommended)
make                  # Build cli-simple
make clean           # Clean build artifacts
make rebuild         # Clean and rebuild
```

## Usage

```bash
# Initialize a new project (interactive setup)
./cli-simple init

# Show help
./cli-simple help
./cli-simple -h

# Manage configuration
./cli-simple config list          # Show all config
./cli-simple config get name      # Get specific value
./cli-simple config set name myapp

# Build project
./cli-simple build

# Run application
./cli-simple run

# Show version
./cli-simple --version

# Default command
./cli-simple
```

## Available Commands

### `init`
Creates a `.cli-simplerc.json` configuration file with project metadata.

```bash
$ ./cli-simple init
This utility will walk you through creating a cli-simple config file.
Press ^C at any time to quit.

Project name (my-project): my-awesome-app
Description (A simple CLI project): A CLI application for...
Version (1.0.0): 
Author (Anonymous): Your Name
License (MIT): 
```

Generated config file:
```json
{
  "name": "my-awesome-app",
  "description": "A CLI application for...",
  "version": "1.0.0",
  "author": "Your Name",
  "license": "MIT"
}
```

### `config`
Manage project configuration.

```bash
./cli-simple config list      # Display all config values
./cli-simple config get KEY   # Get specific value
./cli-simple config set KEY VALUE  # Set value
```

### `build`
Build the project and display build information.

```bash
$ ./cli-simple build
🔨 Building project...
✓ Build completed successfully!
```

### `run`
Execute the application.

```bash
$ ./cli-simple run
▶️  Running cli-simple...
Hello CLI
```

### `help`
Display help documentation.

```bash
$ ./cli-simple help
cli-simple - A simple CLI tool
...
```

## Code Organization

The project is organized into separate command files for better maintainability:

- **main.c** - Command routing and entry point
- **commands/commands.h** - Centralized function declarations
- **commands/*.c** - Individual command implementations

Each command is a self-contained function that can be easily extended or modified.
