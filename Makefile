CC = gcc
CFLAGS = -Wall -Wextra -Irecursion/include -IlinkedList/include

recursion_OBJ = recursion/src/main.o recursion/src/menu.o recursion/src/math_series.o

linkedList_OBJ = linkedList/src/main.o linkedList/src/menu.o linkedList/src/math_series.o

# Build recursion app
app_recursion: $(recursion_OBJ)
	$(CC) $(recursion_OBJ) -o appRecursion

# Build linkedList app
app_linkedList: $(linkedList_OBJ)
	$(CC) $(linkedList_OBJ) -o appLinkedList

# Build both apps
app_all: app_recursion app_linkedList

# Pattern rule for compiling .c files to .o files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean all build artifacts
clean_all:
	rm -f recursion/src/*.o appRecursion
	rm -f linkedList/src/*.o appLinkedList

.PHONY: app_all clean_all app_recursion app_linkedList