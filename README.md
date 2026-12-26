# Oculus Engine
A tiny game engine combining the awesome Raylib and Wren projects.

![Alt text](./docs-images/image.png)

## What can it do?
For now not much, except turning your laptop into a lap warmer. This early build lacks the C bindings for Raylib to make it useful

## What has been done?
- Wren virtual machine running a main game loop (C calling Wren)
- wren file importing
- simple functions implemented in C (Wren calling C)
- simple Wren foreign class for a Raylib Vector2 struct with setters & getters

## What will be done next?
- Python script to generate primitive bindings from the raylib parser
- implementation of the more complex types, so you can actually work with Raylib from Wren
- some more complex stuff I'd want in a game engine such as a tilemap

## Usage
Your game script lives in load.wren, you can import other wren files from there. Engine foreign class definitions live in engine/. Your load.wren needs to have a Game class, which has to implement a main(_) method, which will be your game's main loop.
Note on importing: you may place your .wren files anywhere in the main executable directory, your .wren files will be accessed relative to your executable's directory as the root. You will import your .wren files as:

`import "directory/file" for Class`

ommiting the .wren, which will be added automatically

## Running your script
Running the main executable will automatically load the load.wren game script

## Building
Assuming you're on Linux x86 architecture, and have GCC, the `./compile.sh` should work

## Resources I've used to build this project
https://wren.io/embedding/

https://nelari.us/post/wren-embedding-1/

https://github.com/nesbox/TIC-80/blob/main/src/api/wren.c

## AI disclosure
Has only been used for debugging when I got stuck, either help with compiling because of my inexperience with the C programming lanugage or simple issues I couldn't find myself, such as Wren not working because when I've imported a file, I didn't import the class :P
