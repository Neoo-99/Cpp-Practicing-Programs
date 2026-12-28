CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2

SRC_DIR  := src
BIN_DIR  := bin

SRCS     := $(wildcard $(SRC_DIR)/*.cpp)
NAMES    := $(basename $(notdir $(SRCS)))
BINS     := $(patsubst %,$(BIN_DIR)/%,$(NAMES))

.PHONY: all clean help $(addprefix run-,$(NAMES))

all: $(BINS)

$(BIN_DIR)/%: $(SRC_DIR)/%.cpp | $(BIN_DIR)
	$(CXX) $(CXXFLAGS) $< -o $@

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

run-%: $(BIN_DIR)/%
	./$<

clean:
	rm -rf $(BIN_DIR)

help:
	@echo "Available targets:"
	@echo "  make          Build all programs into $(BIN_DIR)/"
	@echo "  make clean    Remove $(BIN_DIR)/"
	@echo "  make run-<name>  Build and run a specific program"
	@echo ""
	@echo "Programs:"
	@$(foreach name,$(NAMES),echo "  - $(name)  (make run-$(name))";)
