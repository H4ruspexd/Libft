*This project has been created as part of the 42 curriculum by pgois-wa.*

###### Description

Libraries are some of the most important tools in C programming, and this project's goal is to teach us how a library and its functions work, by having us design one from scratch.  

The libft project is a custom library, filled with many libc functions, and several other ones not included in it, or existing in a different form, all coded by ourselves from scratch. The main focuses of this project are understanding how memory manipulation works, how to write code that is clean and reusable, how to utilize and apply previously developed functions in the development of future functions, expanding on pointer manipulation knowledge developed during the piscine, as well as learning about linked-lists

###### Contents

- Character manipulation functions: 

* ft_isalpha
* ft_isdigit
* ft_isalnum
* ft_isascii
* ft_isprint
* ft_toupper
* ft_tolower

- String manipulation functions: 

* ft_strlen
* ft_strchr
* ft_strrchr
* ft_strncmp
* ft_strnstr
* ft_strdup
* ft_substr
* ft_strjoin
* ft_strtrim
* ft_split
* ft_strmapi
* ft_striteri

- Memory manipulation functions: 

* ft_memset
* ft_bzero
* ft_memcpy
* ft_memmove
* ft_memchr
* ft_memcmp
* ft_calloc

- Character/Integer conversion functions:

* ft_atoi
* ft_itoa

- File descriptor writing functions: 

* ft_putchar_fd
* ft_putstr_fd
* ft_putendl_fd
* ft_putnbr_fd

- Linked list functions

* ft_lstnew
* ft_lstadd_front
* ft_lstsize
* ft_lstlast
* ft_lstadd_back
* ft_lstdelone
* ft_lstclear
* ft_lstiter
* ft_lstmap 

###### Instructions

- To compile the library: 

* make

* compile with -Wall -Wextra -Werror main.c libft.a

- Other Makefile rules: 

* make clean

    Removes object files ".o"

* make fclean

    Removes object files, as well as the generated library

* make re

    Compiles the entire project from the start.


###### Resources

- https://www.geeksforgeeks.org/

    Used mainly for general explanations, as well as understanding how each function operates
- https://42-cursus.gitbook.io/guide/0-rank-00/libft

    Used for tips and hints on how functions could be built, as well as an easier way to understand general man instructions on functions

- Linux man pages and 42's libft subject pdf

###### AI usage

- AI was used in this project mainly for debbuging assistance, syntax confirmation, clarification of concepts i was not familiar with, as well as explanations on how functions should behave, their scopes and limitations.
