_This project has been created as part of the 42 curriculum by blarson._

## Description

Get_next_line is a function to output each line found in a user's file ending in '\n' or EOF, using the file descriptor, or from direct input. The use of a static variable is essential to continuously moving line by line through the file.

The project will introduce and solidify the understanding of file descriptors in conjuction with open, read, and close commands from the <fcntl.h> library. 

## Instructions

The user may implement their own main.c and compile together with get_next_line.c and get_next_line_utils.c. The main.c should open a "file" (fd) and loop through the file line by line, by calling get_next_line(fd). 

 ### Content
- a header file, get_next_line.h is present to define essentials and list the functions and includes.
- get_next_line.c contains the main function and static helper functions
- get_next_line_utils.c contains 4 other helper functions to search through, join, and trim strings.

### The Algorithm employed for get_next_line.c
- get_next_line(fd) receives the file-descriptor from the user and must employ two main variables to return a pointer to the 'next line' for printout:
- a static char* (stash) will maintain the data contents between calls of the first helper: read_stash(), and update at the end of each call with a longer, joined string, until a new-line is encountered and *stash can be returned. If the BUFFER_SIZE is very small, read_stash() could be called many times, for instances of a long paragraph, adding to the end of *stash, until a new line character is found, which is highly inefficient.
- a pointer to *line will represent the output, once a new-line ('\n') character is found or the End Of File.
- the second helper function : get_line() will extract, from *stash, the line for output, once *stash is returned.
- a third helper : leftover() will reset *stash to only the leftover characters after the '\n' new line. 

### The functions in get_next_line_utils.c
- ft_strlen() is vital for managing malloc() and joining strings.
- myjoin() is a modified ft_strjoin() to take care of freeing *stash and *buffr appropriately.
- my_strchr() conducts the search for '\n' within *stash, each time.
- ft_substr() extracts the line for output, as well as the trimmed line, after new-line character, to keep in *stash. 

 ## RESOURCES

 - The code(quoi) website provided a good introduction to file descriptors and syntax: https://www.codequoi.com/en/handling-a-file-by-its-descriptor-in-c/
 - Many lengthy conversations with AI were held over two weeks, to examine the logic and syntax of this algorithm as well as all the requirements for using malloc() and free(). I used various string functions from the libft library, but modified them to eliminate unnecessary checks, shorten them, and combine them where possible. AI was consulted on what essential edge cases, text files, should be tested and odd behavior to watch out for. 

42KL peers! Watching evals, bothering my neighbors for their advice and input are invaluable sources and difficult to quantify. Just 'be there'. Some conversations were held over Discord chat, as I was away from campus for a long stretch.

