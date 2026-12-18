// src/report_generator.cpp

#include <iostream>
#include <vector>
#include "cfg_analysis.h"

namespace cfg_analysis {
    void generateReport(const AnalysisResult& result) {
        std::cout << "Analysis Results:" << std::endl;
        for (const auto& node : result.cfg.nodes) {
            std::cout << "Node ID: " << node.second.id << std::endl;
            for (const auto& edge : node.second.edges) {
                std::cout << "  Edge to: " << edge << std::endl;
            }
        }
        for (const auto& deadNode : result.deadNodes) {
            std::cout << "Dead Node ID: " << deadNode.id << std::endl;
        }
        for (const auto& leak : result.potentialLeaks) {
            std::cout << "Potential Leak at: " << leak.memoryAddress << " on line: " << leak.line << std::endl;
        }
    }
}
