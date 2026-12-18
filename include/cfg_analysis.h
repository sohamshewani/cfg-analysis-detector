// include/cfg_analysis.h

#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>

struct Node {
    std::string id;
    std::vector<std::string> edges;
};

struct CFG {
    std::unordered_map<std::string, Node> nodes;
};

struct Leak {
    std::string memoryAddress;
    int line;
};

struct AnalysisResult {
    CFG cfg;
    std::vector<Node> deadNodes;
    std::vector<Leak> potentialLeaks;
};

namespace cfg_analysis {
    AnalysisResult analyzeCFG(const std::string& sourceCode);
}
