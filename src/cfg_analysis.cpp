// src/cfg_analysis.cpp

#include "cfg_analysis.h"
#include <cassert>
#include <iostream>
#include <sstream>

namespace cfg_analysis {
    AnalysisResult analyzeCFG(const std::string& sourceCode) {
        // Dummy implementation for example
        AnalysisResult result;
        result.cfg.nodes.insert(std::make_pair("1", Node{.id = "1", .edges = {"2", "3"}}));
        result.cfg.nodes.insert(std::make_pair("2", Node{.id = "2", .edges = {"3"}}));
        result.cfg.nodes.insert(std::make_pair("3", Node{.id = "3", .edges = {}}));
        result.deadNodes = {result.cfg.nodes["3"]};
        result.potentialLeaks = {Leak{.memoryAddress = "0x12345", .line = 10}};
        return result;
    }
}
