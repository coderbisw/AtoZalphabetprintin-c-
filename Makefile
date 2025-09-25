CXX = g++
CXXFLAGS = -Wall -std=c++17 -ISFML-2.6.0/include
LIBS = -LSFML-2.6.0/lib -lsfml-graphics -lsfml-window -lsfml-system

TARGET = Atozprint
SRCS = main.cpp

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET) $(LIBS)

clean:
	rm -f $(TARGET)
