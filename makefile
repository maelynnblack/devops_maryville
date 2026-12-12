all: catalog.exe catalog.xml

catalog.exe: catalog.cpp
	g++ catalog.cpp -o catalog.exe

clean:
	rm -f catalog.exe