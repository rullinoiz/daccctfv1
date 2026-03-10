# Medium Challenge01: Escape Room
You are given a compiled Lua program that runs code in a sandbox. Can you exploit the included functions to find the flag?
```
lua challenge01.luac
```

## Advisories
* Experience with Lua
* Metaprogramming with Lua

## Prerequisites
* Lua 5.4

## Hint 1
I'm willing to bet you tried decompiling the bytecode, but it's obfuscated. Running the program with no arguments gives a list of included functions in the sandbox. What function catches your eye the most?

## Hint 2
`validateKey` is a lead, but it won't help unless we have the flag to give it. What other functions can help us figure out what the function is hiding?

## Hint 3
`validateKey` has to know what the flag is to know whether or not it's correct. Perhaps looking more closely at the function with the mistakenly included `debug` library will uncover some clues.
