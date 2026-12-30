CXX = g++
CXXFLAGS = -Wall -std=c++17

program: main.o data.o
	$(CXX) -o program main.o data.o

main.o: main.cc data.hh
	$(CXX) $(CXXFLAGS) -c main.cc

data.o: data.cc data.hh
	$(CXX) $(CXXFLAGS) -c data.cc

clean:
	rm -f *.o program