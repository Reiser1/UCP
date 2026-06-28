CC = gcc
CFLAGS = -Wall -pedantic -ansi -Werror
EXEC = Treasure
SRCS = main.c file_reader.c newSleep.c random.c printArray.c charactersMovement.c linkedList.c terminal.c
OBJS = main.o file_reader.o newSleep.o random.o printArray.o charactersMovement.o linkedList.o terminal.o

ifeq ($(DARK),1)
    CFLAGS += -DDARK_MODE
endif

$(EXEC) : $(OBJS)
	$(CC) $(CFLAGS) -o $(EXEC) $(OBJS)

main.o : main.c file_reader.h newSleep.h terminal.h printArray.h charactersMovement.h random.h linkedList.h
	$(CC) $(CFLAGS) -c main.c

file_reader.o : file_reader.c file_reader.h
	$(CC) $(CFLAGS) -c file_reader.c

newSleep.o : newSleep.c newSleep.h
	$(CC) $(CFLAGS) -c newSleep.c

random.o : random.c random.h
	$(CC) $(CFLAGS) -c random.c

printArray.o : printArray.c printArray.h
	$(CC) $(CFLAGS) -c printArray.c

charactersMovement.o : charactersMovement.c charactersMovement.h
	$(CC) $(CFLAGS) -c charactersMovement.c

linkedList.o : linkedList.c linkedList.h
	$(CC) $(CFLAGS) -c linkedList.c

terminal.o : terminal.c terminal.h
	$(CC) $(CFLAGS) -c terminal.c

clean :
	rm $(EXEC) $(OBJS)
