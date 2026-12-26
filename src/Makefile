# compling program from 2 files with a single shared header.

# FLAG = -g
 
# all: program
 
# source1.o: source1.cpp
# 	$(CXX) $(FLAG) -c source1.cpp
 	
# source2.o: source2.cpp
# 	$(CXX) $(FLAG) -c source2.cpp
 
# program: source1.o source2.o
# 	$(CXX) $(FLAG) -o program source1.o source2.o
 
# using bultin rules

FLAG = -Wall
CC = g++
# program: source1.o source2.o
# 	$(CXX) $(FLAG) -o program source1.o source2.o
 
# using automatic variables
.PHONY: all  clean 
	
all: program
	
program: source1.o source2.o
	$(CC) $(FLAG) -o $@ $^

clean:
	rm -f  *.o

