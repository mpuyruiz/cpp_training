CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17
EX ?= stringer

SRC_DIR = exercises/$(EX)
SRC = $(wildcard $(SRC_DIR)/*.cpp)
BIN = $(SRC_DIR)/main.out

.PHONY: all run clean

all:
	@echo "Building $(EX)..."
	$(CXX) $(CXXFLAGS) -o $(BIN) $(SRC)

run: all
	@echo "Running $(EX)..."
	@$(BIN)

list:
	@echo "Available exercises:"
	@ls exercises/

clean:
	@echo "Cleaning..."
	@rm -f exercises/*/*.out
