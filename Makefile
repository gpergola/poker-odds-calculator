CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Wpedantic -O2 -Iinclude

SRC_DIR := src
TEST_DIR := tests
BUILD_DIR := build

TARGET := poker_calc
TEST_TARGET := poker_tests

SRCS := $(wildcard $(SRC_DIR)/*.cpp)
OBJS := $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SRCS))
CORE_OBJS := $(filter-out $(BUILD_DIR)/main.o,$(OBJS))
TEST_SRCS := $(wildcard $(TEST_DIR)/*.cpp)

.PHONY: all test clean run

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

test: $(CORE_OBJS)
	@if [ -z "$(TEST_SRCS)" ]; then \
		echo "Nessun test presente in $(TEST_DIR)/ al momento."; \
	else \
		$(CXX) $(CXXFLAGS) $(CORE_OBJS) $(TEST_SRCS) -o $(TEST_TARGET) && ./$(TEST_TARGET); \
	fi

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf $(BUILD_DIR) $(TARGET) $(TEST_TARGET)
