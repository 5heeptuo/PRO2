CXX = g++
CXX_FLAGS = -std=c++17

test: test_queue
	@./test_queue -ni

test_queue: test_queue.cc
	$(CXX) $(CXX_FLAGS) -o test_queue test_queue.cc

clean:
	rm -f test_queue

PHONY: test clean