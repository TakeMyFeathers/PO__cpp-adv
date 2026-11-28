CXX := g++
CXXFLAGS := -Wall -Wextra -std=c++17 -I./src

SRCDIR := src
OBJDIR := build

TARGETS := static dynamic

COMMON_SOURCES := $(SRCDIR)/VectorNd.cpp

DYNAMIC_SOURCES := $(SRCDIR)/dynamic/main.cpp $(SRCDIR)/DynamicVectorOfVectors.cpp $(COMMON_SOURCES)
STATIC_SOURCES := $(SRCDIR)/static/main.cpp $(SRCDIR)/StaticVectorOfVectors.cpp $(COMMON_SOURCES)

DYNAMIC_OBJECTS := $(patsubst $(SRCDIR)/%.cpp,$(OBJDIR)/%.o,$(DYNAMIC_SOURCES))
STATIC_OBJECTS := $(patsubst $(SRCDIR)/%.cpp,$(OBJDIR)/%.o,$(STATIC_SOURCES))

.PHONY: all dynamic static clean

all: $(TARGETS)

dynamic: $(DYNAMIC_OBJECTS)
	$(CXX) $^ -o $@

static: $(STATIC_OBJECTS)
	$(CXX) $^ -o $@

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp
	mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

-include $(wildcard $(OBJDIR)/**/*.d $(OBJDIR)/*.d)

clean:
	rm -rf $(OBJDIR) dynamic static
