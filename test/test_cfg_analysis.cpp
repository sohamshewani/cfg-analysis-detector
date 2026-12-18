// test/test_cfg_analysis.cpp

#include <iostream>
#include "cfg_analysis.h"
#include <gtest/gtest.h>

TEST(CfgAnalysisTest, Basic) {
    std::string sourceCode = "/* Source code here */";
    AnalysisResult result = cfg_analysis::analyzeCFG(sourceCode);

    ASSERT_EQ(result.deadNodes.size(), 1);
    ASSERT_EQ(result.potentialLeaks.size(), 0);
}
