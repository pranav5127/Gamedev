# Default rule to build the target
all: hello

# Link object files to create the exe
hello: hello.cpp
	g++ -g -O0 hello.cpp -o hello

run: hello
	./hello

# Clean up build files
clean:
	rm -f hello
