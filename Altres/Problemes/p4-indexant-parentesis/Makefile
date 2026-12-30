CXX = g++
CXX_FLAGS = -std=c++17

test: test_indexant_parentesis
	@./test_indexant_parentesis -ni

test_indexant_parentesis: test_indexant_parentesis.cc indexant_parentesis.cc
	$(CXX) $(CXX_FLAGS) -o test_indexant_parentesis test_indexant_parentesis.cc indexant_parentesis.cc

clean:
	rm -f test_indexant_parentesis

PHONY: test clean
