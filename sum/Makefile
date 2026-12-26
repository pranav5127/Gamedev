add: sum.o main.o
	g++ -g sum.o main.o -o add

sum.o: sum.cpp
	g++ -c -g sum.cpp

main.o: main.cpp
	g++ -c -g main.cpp
	
run:
	./add
	
clean:
	rm *.o 
