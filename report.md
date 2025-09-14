# Pointer Programming Analysis Report

## Assignment 1: Basic Pointers

This program shows how pointers work. The program creates a number and then creates a pointer that points to where that number is stored. When you change the value through the pointer, the original number changes too.

## Assignment 2: Arrays and Pointers

This program works with a list of numbers. It shows that you can access items in a list using pointers instead of normal array methods. The program goes through each number in the list, reads it using pointer math, then doubles each number.

## Assignment 3: Swapping Values

This program has a function that swaps two numbers. The trick is that the function gets the addresses of the numbers, not the numbers themselves. This lets the function change the original numbers instead of just working with copies. Without pointers, the function could only change copies and the original numbers would stay the same.

## Assignment 4: Pointer to Pointer

This program creates a chain of pointers. One pointer points to a number, and another pointer points to the first pointer. To get to the original number, you have to follow two steps: first pointer leads to second pointer, second pointer leads to the number.

## Assignment 5: Working with Text

This program handles a word using pointers. It goes through each letter one by one using pointer math to print the word and count how many letters it has. Strings in C are just arrays of characters with a \0 at the end.
