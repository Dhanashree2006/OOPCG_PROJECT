# Animated Fish Graphics Program

## Overview
This is a simple graphics program written in C++ for Turbo C/C++ that displays an animated fish swimming across the screen with bubbles. The program uses the Borland Graphics Interface (BGI) for rendering graphics.

## Requirements
- Turbo C/C++ compiler
- BGI graphics driver (usually found in C:\TURBOC3\BGI)
- DOS environment or DOS emulator

## Features
- Animated swimming fish
- Moving air bubbles
- Continuous animation until a key is pressed
- Detailed fish design with:
  - Body
  - Fins
  - Tail
  - Eye
  - Air bubbles

## How to Run
1. Make sure you have Turbo C/C++ installed with BGI drivers
2. Copy the source code to a new file with .cpp extension
3. Ensure the BGI path in the code matches your system: "C:\\TURBOC3\\BGI"
4. Compile and run the program in Turbo C/C++

## Controls
- Press any key to exit the program

## Technical Details
- Written in C++ for Turbo C
- Uses BGI graphics library
- Screen coordinates are used for drawing
- Animation is achieved through delay and redraw mechanisms

## Known Limitations
- Only works in DOS environment or DOS emulators
- Requires specific BGI drivers
- Resolution dependent on DOS video modes
- Not compatible with modern Windows or Linux systems without modifications

## Note
This code is specifically designed for the Turbo C/C++ compiler and won't work with modern C++ compilers without significant modifications. It uses deprecated DOS-specific libraries and BGI graphics which are not supported in contemporary development environments.
