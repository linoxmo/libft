*This activity has been created as part of the 42 curriculum by tmagoudi.*

# Libft

## Description

The **Libft** project consists of recreating a custom C library by reimplementing a set of standard C library functions.

The main objectives are:
- To gain a deep understanding of fundamental C functions
- To practice memory management (malloc, free)
- To work with strings, arrays, and pointers
- To work with linked list
- To build a reusable and well-structured library

This library is intended to be reused in future projects within the 42 curriculum.

### Character and String Checks
- `ft_isalpha` — checks if a character is alphabetic  
- `ft_isdigit` — checks if a character is a digit  
- `ft_isalnum` — checks if a character is alphanumeric  
- `ft_isascii` — checks if a character is part of the ASCII table  
- `ft_isprint` — checks if a character is printable  

### Character Conversion
- `ft_toupper` — converts a character to uppercase  
- `ft_tolower` — converts a character to lowercase  

### Memory Functions
- `ft_memset` — fills a block of memory with a value  
- `ft_bzero` — sets a block of memory to zero  
- `ft_memcpy` — copies memory from one location to another  
- `ft_memmove` — copies memory safely, handling overlap  
- `ft_memchr` — searches for a byte in memory  
- `ft_memcmp` — compares two memory areas  
- `ft_calloc` — allocates and zero-initializes memory  

### String Functions
- `ft_strlen` — calculates the length of a string  
- `ft_strlcpy` — copies a string with size limit  
- `ft_strlcat` — concatenates strings with size limit  
- `ft_strchr` — finds the first occurrence of a character  
- `ft_strrchr` — finds the last occurrence of a character  
- `ft_strncmp` — compares two strings up to n characters  
- `ft_strnstr` — locates a substring in a string  
- `ft_strdup` — duplicates a string  

### Conversion Functions
- `ft_atoi` — converts a string to an integer  
- `ft_itoa` — converts an integer to a string  

### Additional Utility Functions
- `ft_substr` — extracts a substring from a string  
- `ft_strjoin` — concatenates two strings into a new one  
- `ft_strtrim` — trims characters from the beginning and end of a string  
- `ft_split` — splits a string into an array of substrings  
- `ft_strmapi` — applies a function to each character of a string  
- `ft_striteri` — applies a function to each character with its index  

### Output Functions
- `ft_putchar_fd` — writes a character to a file descriptor  
- `ft_putstr_fd` — writes a string to a file descriptor  
- `ft_putendl_fd` — writes a string followed by a newline  
- `ft_putnbr_fd` — writes an integer to a file descriptor  

### Linked List Functions (Bonus)
- `ft_lstnew` — creates a new list node  
- `ft_lstadd_front` — adds a node at the beginning  
- `ft_lstadd_back` — adds a node at the end  
- `ft_lstsize` — counts the number of nodes  
- `ft_lstlast` — returns the last node  
- `ft_lstdelone` — deletes a node  
- `ft_lstclear` — clears the entire list  
- `ft_lstiter` — iterates over the list  
- `ft_lstmap` — applies a function to each node and creates a new list  
---

## Instructions

```bash
git clone git@github.com:42learners/Common-Core---Libft-9e3c42cb-3860-47ce-b547-44452109dbb9.git
```

### Compilation

To compile the library:

```bash
make
