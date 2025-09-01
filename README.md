# Michelle 42


# Minishell

A simplified shell implementation in C, designed as a learning project to understand core shell functionality and system programming concepts.

## Overview

This project is a custom shell implementation in C that mimics basic Unix shell functionality. It handles command parsing, execution, redirections, pipes, and various shell features while managing memory properly and handling system signals.

## Features

- Interactive command line interface
- Command execution with path resolution
- Pipeline support (`cmd1 | cmd2`)
- Redirection handling (`>`, `<`, `>>`)
- Heredoc support (`<<`)
- Environment variable management
- Built-in commands (cd, echo, env, exit, pwd, unset, export)
- Signal handling for Ctrl+C and Ctrl+D
- Proper memory management with cleanup
- Quoting and escaping support

## Installation

### Prerequisites

- GCC compiler
- Make
- Standard C library headers

### Build Instructions

```bash
# Clone the repository
git clone <repository-url>
cd minishell

# Compile the project
make

# Run the shell
./minishell
```

### Clean Build

```bash
# Remove compiled files
make clean
```

## Usage

Once started, the shell will display a prompt (`$ `) where you can enter commands:

```bash
$ echo "Hello World"
Hello World
$ ls -la | grep .c
main.c
parser.c
execute.c
$ cat << EOF > test.txt
> This is a test
> EOF
```

## Built-in Commands

| Command | Description |
|---------|-------------|
| `cd` | Change directory |
| `echo` | Display text or variables |
| `env` | Display environment variables |
| `exit` | Exit the shell |
| `pwd` | Print working directory |
| `unset` | Remove environment variables |
| `export` | Set environment variables |

## Supported Features

### Command Execution
- Simple commands: `ls`, `echo hello`
- Commands with arguments: `ls -la`, `grep pattern file`

### Redirections
```bash
# Output redirection
command > file

# Input redirection  
command < file

# Append redirection
command >> file
```

### Pipes
```bash
# Pipe output between commands
command1 | command2 | command3
```

### Heredocs
```bash
# Multi-line input
cat << EOF
Line 1
Line 2
EOF
```

### Environment Variables
- Variable expansion: `$HOME`, `$USER`
- Setting variables: `export VAR=value`
- Unsetting variables: `unset VAR`


## License

This project is created for educational purposes and demonstrates core shell concepts.