_This project has been created as part of the 42 curriculum by blarson._

## Description

Get_next_line is function to output each line found in a user's file, using the file descriptor, or from direct input.

The project will introduce and solidify the understanding of file descriptors in conjuction with open, read, and close commands from the <fcntl.h> library. 

## Instructions


 ### Content
- libft directory with its header, C functions, and specific Makefile
 - ft_printf.h : the main header file, which will compile all the files necessary for ft_printf().
 - Makefile, contains the compile instructions and (SRCS) of .c files to compile
 - The .c files being used in ft_printf, mentioned below.


## The Functions
### Libft Functions: Please refer to README in libft.
### ft_printf functions:
 - ft_printf(): the main handler for *format string and variables
  - check_str(): increments through the user string and prints each character contained, or calls vartype() to output variables.
 - vartype(): if a '%' is detected, it will determine which valid specifier follows it : s,c,d,i,u,x,X,p are the basic required types.
 - if d,i, or u are found : print_decimal() is called for output, and to increase 'count'. 
 - if x, X, or p are found : print_hex() is called for output, and to increase 'count'.
 - if c is found: print_char() is called and 1 is added to 'count'.
 - if s is found: print_str() is called and its length added to 'count'.
 #### Variable 'count' is returned from ft_printf() and this represents the total number of characters that were output, thus, the variable is incremented and added to, continuously until *format reaches a null terminator ('\0'). I chose to pass 'count' to all print functions to avoid the need for other increment variables, declarations, thus reducing line length. 


### The Algorithm employed for ft_printf.c:
- The standard printf() is called with a *format string, containing all text, and variable positions within the string, followed by any number and combination of arguments, represented by '...' . ft_printf() is called the same way. 
- the function iterates through the (*format) string, printing out characters 1 by 1 until it encounters a '%' marker. vartype() then determines, by the following character, which variable it is expected to output: Decimal number, Hex number, Character, String, Pointer address(also a Hex number).
- va_list 'args' is the declared "argument-list tracker" used 

 ## RESOURCES
Linux man (function) was used for all the basic open and read behavior descriptions.

The code(quoi) website provided a good introduction to file descriptors and syntax: https://www.codequoi.com/en/handling-a-file-by-its-descriptor-in-c/

42KL peers! Watching evals, bothering my neighbors for their advice and input are invaluable sources and difficult to quantify. Just 'be there'. 

