CXX = g++
CXXFLAGS = -std=c++17 -Wall -I./src
LDFLAGS = -lgtest -lgtest_main -lpthread

SRC_DIR = src
TEST_DIR = test
BUILD_DIR = build

SRCS = $(SRC_DIR)/bankaccount.cpp
TEST_SRCS = $(TEST_DIR)/test.cpp
OBJS = $(SRCS:.cpp=.o) $(TEST_SRCS:.cpp=.o)

TARGET = $(BUILD_DIR)/tests

all: $(TARGET)

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(TARGET): $(OBJS) | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJS) $(LDFLAGS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(BUILD_DIR) $(SRC_DIR)/*.o $(TEST_DIR)/*.o
