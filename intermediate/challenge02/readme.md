# Intermediate Challenge 02: Distant Reflection

This Java class has a secret hidden inside of it. Can you uncover the secret and retrieve the flag?

```
java DACCCTFChallenge02
```

## Advisories
* Experience in Java and its command line tools

## Prerequisites
* Java JDK 1.8 or later

## Hint 1
A quick decompilation of the class using `javap -p DACCCTFChallenge02.class` shows that it contains a main method and another private method.

## Hint 2
In order to run the decryptFlag method, we'll have to create a Java program that references the class and build against it. But the method is private. How do we run a private method from outside of the class it's defined in?
