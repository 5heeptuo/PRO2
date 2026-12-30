CXX := g++
CXXFLAGS :=-std=c++17

SRC = main.cc fusio.cc
OBJ = main.o fusio.o
TARGET = program

# Regla principal
all: $(TARGET)

# Enlace
$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

# Compilación individual
main.o: main.cc
	$(CXX) $(CXXFLAGS) -c main.cc

fusio.o: fusio.cc
	$(CXX) $(CXXFLAGS) -c fusio.cc

# Ejecutar con demo.inp
run: $(TARGET)
	./$(TARGET) < demo.inp > demo.out

# Limpiar
clean:
	rm -f $(OBJ) $(TARGET) demo.out