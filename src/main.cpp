// src/main.cpp

#include <iostream>
#include "cfg_analysis.h"
#include "memory_tracker.h"
#include "report_generator.h"

int main() {
    try {
        std::string sourceCode = "/* Source code here */";
        AnalysisResult result = cfg_analysis::analyzeCFG(sourceCode);

        cfg_analysis::MemoryTracker tracker;
        // Dummy allocations and deallocations
        tracker.trackAllocation("0x12345", 10);
        tracker.trackDeallocation("0x12345", 20);

        cfg_analysis::generateReport(result);
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}
