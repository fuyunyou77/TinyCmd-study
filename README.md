# About This Project

This project is a fork of the TinyCmd framework, primarily designed to provide C language beginners with a simple and easy-to-use project to familiarize themselves with C language development.
Accompanying [tutorial videos](//TODO:Add video link) are also available.

Compared to the original version of TinyCmd, the following main modifications have been made:

- Removed code examples related to microcontrollers
- Adapted as a command-line framework for x86 environments
- Supports several simple commands

Fortunately, TinyCmd has low external coupling, requiring minimal changes to run on x86 systems.

# Introduction to TinyCmd

[TinyCmd](https://github.com/lyg09270/TinyCmd) is a compact command module that runs on microcontrollers. It provides a Bash-like control system using callback functions, supporting command input and execution, as well as information output. It is simple to use and easy to port, making it suitable for functional testing during development or implementing cross-device control features (such as AT commands). TinyCmd offers an efficient and straightforward solution for these functionalities.

For example, in STM32 microcontrollers, you only need a serial port character transmission function and a serial port interrupt function (if interrupts are required) to implement a command-line system controlling various features, such as turning LEDs on/off, adjusting PWM output, and more.

<img src=".\media\TinyCmd_Logo.jpg" alt="LOGO" width="400" height="auto">

## TinyCmd Features

- No need to use `stdio.h` and `printf` redirection anymore. TinyCmd provides a `printf`-like string output function, allowing you to print to any location with just one line of code.
- Creating commands in TinyCmd is extremely convenient. You only need two lines of code to create a functional command. Of course, you will need to write the callback function for the command functionality, which is also very straightforward.
- TinyCmd offers an ultra-convenient parameter-to-number conversion function. Simply pass the address of the parameter to be assigned, the index of the parameter to convert, and the target type, and TinyCmd will convert the string parameter into the appropriate numeric value.
- Still hesitating whether to use TinyCmd? If you miss a day, you truly miss a day. Download TinyCmd and start using it now!

# Documentation

[README Simplified Chinese](./README_ZH.md)
[README](./README.md)

## API Reference Manual

[API Manual Chinese](./API_Reference_ZH.md)
[API Reference](./API_Reference.md)

# Testing

Compile:
`gcc .\main.c .\TinyCmd.c -o main.exe`

Run:
`./main.exe`

## Available Commands

- `help`: Display available commands
- `calc`: Simple calculator supporting addition, subtraction, multiplication, and division (floating-point operations)
- `date`: Display current date and time

## Output

<img src=".\media\Output.png" alt="Output" width="400" height="auto">

## TinyCmd will continue to be updated. Stay tuned...