all: catalog.exe catalog.xml

catalog.exe: catalog.cpp
	g++ catalog.cpp -o catalog.exe

catalog.xml:
	cp catalog.xml catalog.xml

clean:
	rm -f catalog.exe