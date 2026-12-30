CXX = g++
CXX_FLAGS = -std=c++17

test: test_cremallera
	@./test_cremallera -ni

test_cremallera: test_cremallera.cc cremallera.cc
	$(CXX) $(CXX_FLAGS) -o test_cremallera test_cremallera.cc cremallera.cc

clean:
	rm -f test_cremallera

PHONY: test clean
