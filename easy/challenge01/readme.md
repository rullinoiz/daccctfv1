# Easy Challenge 01

You are given a program that requires a super secret pin to be input. Find the pin and get the flag!

## Advisories
* Experience in Lua

## Prerequisites
* Lua interpreter

## Hint 1
The result from `file challenge01.luac` says that the file contains Lua 5.4 bytecode. You should probably decompile it to get a better look.

## Hint 2
The program validates the key locally. There must be a function somewhere that checks if the key is correct.

## Hint 3
There seems to be a condition in a function that checks if an operation done to its argument is equal to a constant. There might be a way to turn the condition into an equation and solve for the key!
