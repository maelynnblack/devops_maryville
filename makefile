all: catalog.exe

catalog.exe: catalog.o
	gcc -o catalog.exe catalog.o

BookCatalog.o: catalog.c
	gcc -c catalog.c

clean:
	rm -f catalog.o catalog.exe