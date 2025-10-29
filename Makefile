CXX = g++
CXXFLAGS = -Wall -std=c++17

OBJS = main.o matrix.o
TARGET = matrix_ops

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp matrix.h
matrix.o: matrix.cpp matrix.h

clean:
	rm -f $(OBJS) $(TARGET)