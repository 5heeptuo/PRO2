CXX = g++
CXXFLAGS = -Wall -std=c++17

program.exe: main.o racional.o
	$(CXX) -o program main.o racional.o

main.o: main.cc racional.hh
	$(CXX) $(CXXFLAGS) -c main.cc

racional.o: racional.cc racional.hh
	$(CXX) $(CXXFLAGS) -c racional.cc

# ajuda de chat GPT para poder copilarlo en windows
clean:
	rm -f *.o program  