// src/memory_tracker.cpp

#include <iostream>
#include "cfg_analysis.h"

namespace cfg_analysis {
    class MemoryTracker {
    public:
        void trackAllocation(const std::string& address, int line) {
            std::cout << "Allocated at line: " << line << std::endl;
        }

        void trackDeallocation(const std::string& address, int line) {
            std::cout << "Deallocated at line: " << line << std::endl;
        }

        bool isLeak(const std::string& address) {
            return true; // Dummy check
        }
    };
}
