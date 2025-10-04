CXX = g++
CXXFLAGS = -std=c++11 -pthread -Iinclude

all: server client

server: src/server.cpp src/logger.cpp
	$(CXX) $(CXXFLAGS) -o build/server src/server.cpp src/logger.cpp

client: src/client.cpp
	$(CXX) $(CXXFLAGS) -o build/client src/client.cpp

clean:
	rm -rf build/*

