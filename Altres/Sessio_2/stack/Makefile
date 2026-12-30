CXX = g++
CXX_FLAGS = -std=c++17

test: test_stack
	@./test_stack -ni

test_stack: test_stack.cc
	$(CXX) $(CXX_FLAGS) -o test_stack test_stack.cc

clean:
	rm -f test_stack

PHONY: test clean
