CXX := g++ -std=c++17
CXXFLAGS := -g3

test: test_vector
	@./test_vector -ni

test_vector: test_vector.cc vector.hh
	$(CXX) $(CXXFLAGS) -o $@ $<

clean:
	rm -f test_vector

.PHONY: test clean
