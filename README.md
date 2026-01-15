# Contact List in C

This project implements a **doubly linked list** to manage contacts in C. The program allows adding, removing, consulting, and printing contacts in alphabetical order by last name + first name.

## Features
- Add contacts in alphabetical order
- Remove contacts by position
- Consult contacts by position
- Print the complete list
- Properly free memory when exiting

## Technologies
- C programming language
- Data structures: doubly linked list
- User input via terminal

## How to Run
- Compile and run the program with:
  gcc main.c lista.c -o contact_list
  ./contact_list

## File Structure
main.c: User interface and program flow  
lista.c: Implementation of list functions  
lista.h: Definitions of Contato and Lista structures and function prototypes  

## Notes
- The program does not perform advanced validation for CPF, email, or phone number.
- Memory addresses are printed only for debugging purposes.
